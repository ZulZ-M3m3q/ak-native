#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001A0740
// Address: 0x1a0740 - 0x1a0ad0
void sub_001A0740_0x1a0740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0740_0x1a0740");
#endif

    switch (ctx->pc) {
        case 0x1a0758u: goto label_1a0758;
        case 0x1a083cu: goto label_1a083c;
        case 0x1a08c8u: goto label_1a08c8;
        case 0x1a08d0u: goto label_1a08d0;
        case 0x1a096cu: goto label_1a096c;
        case 0x1a0a00u: goto label_1a0a00;
        case 0x1a0a08u: goto label_1a0a08;
        default: break;
    }

    ctx->pc = 0x1a0740u;

    // 0x1a0740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0744: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x1a0744u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a074c: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x1a074cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a0750: 0x248f0010  addiu       $t7, $a0, 0x10
    ctx->pc = 0x1a0750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1a0754: 0x700064a9  por         $t4, $zero, $zero
    ctx->pc = 0x1a0754u;
    SET_GPR_VEC(ctx, 12, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a0758:
    // 0x1a0758: 0x7dec0000  sq          $t4, 0x0($t7)
    ctx->pc = 0x1a0758u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 12));
    // 0x1a075c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1a075cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1a0760: 0x0  nop
    ctx->pc = 0x1a0760u;
    // NOP
    // 0x1a0764: 0x0  nop
    ctx->pc = 0x1a0764u;
    // NOP
    // 0x1a0768: 0x0  nop
    ctx->pc = 0x1a0768u;
    // NOP
    // 0x1a076c: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A076Cu;
    {
        const bool branch_taken_0x1a076c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A076Cu;
        // 0x1a0770: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a076c) {
            ctx->pc = 0x1A0758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0758;
        }
    }
    ctx->pc = 0x1A0774u;
    // 0x1a0774: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1a0774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a0778: 0xada000e0  sw          $zero, 0xE0($t5)
    ctx->pc = 0x1a0778u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 224), GPR_U32(ctx, 0));
    // 0x1a077c: 0xadaf00e8  sw          $t7, 0xE8($t5)
    ctx->pc = 0x1a077cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 232), GPR_U32(ctx, 15));
    // 0x1a0780: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x1a0780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0784: 0xada000e4  sw          $zero, 0xE4($t5)
    ctx->pc = 0x1a0784u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 228), GPR_U32(ctx, 0));
    // 0x1a0788: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a0788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a078c: 0xada000ec  sw          $zero, 0xEC($t5)
    ctx->pc = 0x1a078cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 236), GPR_U32(ctx, 0));
    // 0x1a0790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0794: 0x806831a  j           func_1A0C68
    ctx->pc = 0x1A0794u;
    ctx->pc = 0x1A0798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0794u;
    // 0x1a0798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C68u, 0x1A0794u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A079Cu;
    // 0x1a079c: 0x0  nop
    ctx->pc = 0x1a079cu;
    // NOP
    // 0x1a07a0: 0x57fc2  srl         $t7, $a1, 31
    ctx->pc = 0x1a07a0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1a07a4: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1a07a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1a07a8: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x1a07a8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x1a07ac: 0x24ae4000  addiu       $t6, $a1, 0x4000
    ctx->pc = 0x1a07acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 16384));
    // 0x1a07b0: 0x30ad8000  andi        $t5, $a1, 0x8000
    ctx->pc = 0x1a07b0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
    // 0x1a07b4: 0x31cf8000  andi        $t7, $t6, 0x8000
    ctx->pc = 0x1a07b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32768);
    // 0x1a07b8: 0x30ac3fff  andi        $t4, $a1, 0x3FFF
    ctx->pc = 0x1a07b8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16383);
    // 0x1a07bc: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a07bcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a07c0: 0xf5400  sll         $t2, $t7, 16
    ctx->pc = 0x1a07c0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1a07c4: 0x31ce4000  andi        $t6, $t6, 0x4000
    ctx->pc = 0x1a07c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16384);
    // 0x1a07c8: 0x180582d  daddu       $t3, $t4, $zero
    ctx->pc = 0x1a07c8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a07cc: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A07CCu;
    {
        const bool branch_taken_0x1a07cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A07D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A07CCu;
        // 0x1a07d0: 0x30a94000  andi        $t1, $a1, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a07cc) {
            ctx->pc = 0x1A07DCu;
            goto label_1a07dc;
        }
    }
    ctx->pc = 0x1A07D4u;
    // 0x1a07d4: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a07d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a07d8: 0x1ec6023  subu        $t4, $t7, $t4
    ctx->pc = 0x1a07d8u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_1a07dc:
    // 0x1a07dc: 0x3c0e002c  lui         $t6, 0x2C
    ctx->pc = 0x1a07dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)44 << 16));
    // 0x1a07e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a07e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a07e4: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x1a07e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1a07e8: 0x25c57b40  addiu       $a1, $t6, 0x7B40
    ctx->pc = 0x1a07e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 31552));
    // 0x1a07ec: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x1a07ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1a07f0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1a07f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a07f4: 0x1ca6025  or          $t4, $t6, $t2
    ctx->pc = 0x1a07f4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x1a07f8: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1a07f8u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a07fc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1a07fcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0800: 0x45010031  bc1t        . + 4 + (0x31 << 2)
    ctx->pc = 0x1A0800u;
    {
        const bool branch_taken_0x1a0800 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A0804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0800u;
        // 0x1a0804: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0800) {
            ctx->pc = 0x1A08C8u;
            goto label_1a08c8;
        }
    }
    ctx->pc = 0x1A0808u;
    // 0x1a0808: 0x51200005  beql        $t1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A0808u;
    {
        const bool branch_taken_0x1a0808 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0808) {
            ctx->pc = 0x1A080Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0808u;
            // 0x1a080c: 0xb7880  sll         $t7, $t3, 2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0820u;
            goto label_1a0820;
        }
    }
    ctx->pc = 0x1A0810u;
    // 0x1a0810: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a0810u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a0814: 0x1eb5823  subu        $t3, $t7, $t3
    ctx->pc = 0x1a0814u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1a0818: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x1a0818u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1a081c: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1a081cu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a0820:
    // 0x1a0820: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x1a0820u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1a0824: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1a0824u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a0828: 0x1cd6825  or          $t5, $t6, $t5
    ctx->pc = 0x1a0828u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1a082c: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1a082cu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0830: 0x0  nop
    ctx->pc = 0x1a0830u;
    // NOP
    // 0x1a0834: 0x0  nop
    ctx->pc = 0x1a0834u;
    // NOP
    // 0x1a0838: 0x460100c3  div.s       $f3, $f0, $f1
    ctx->pc = 0x1a0838u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_1a083c:
    // 0x1a083c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1a083cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1a0840: 0x460c1882  mul.s       $f2, $f3, $f12
    ctx->pc = 0x1a0840u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[12]);
    // 0x1a0844: 0x25ceb8f0  addiu       $t6, $t6, -0x4710
    ctx->pc = 0x1a0844u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949104));
    // 0x1a0848: 0x248f0010  addiu       $t7, $a0, 0x10
    ctx->pc = 0x1a0848u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1a084c: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1a084cu;
    { uint32_t bits = FAST_READ32(0x37B8F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a0850: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1a0850u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1a0854: 0x0  nop
    ctx->pc = 0x1a0854u;
    // NOP
    // 0x1a0858: 0x0  nop
    ctx->pc = 0x1a0858u;
    // NOP
    // 0x1a085c: 0x460308c3  div.s       $f3, $f1, $f3
    ctx->pc = 0x1a085cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x1a0860: 0x25ceb8f4  addiu       $t6, $t6, -0x470C
    ctx->pc = 0x1a0860u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949108));
    // 0x1a0864: 0xc5c40000  lwc1        $f4, 0x0($t6)
    ctx->pc = 0x1a0864u;
    { uint32_t bits = FAST_READ32(0x37B8F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1a0868: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1a0868u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1a086c: 0x25ceb8f8  addiu       $t6, $t6, -0x4708
    ctx->pc = 0x1a086cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949112));
    // 0x1a0870: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1a0870u;
    { uint32_t bits = FAST_READ32(0x37B8F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0874: 0x0  nop
    ctx->pc = 0x1a0874u;
    // NOP
    // 0x1a0878: 0x0  nop
    ctx->pc = 0x1a0878u;
    // NOP
    // 0x1a087c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1a087cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1a0880: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x1a0880u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x1a0884: 0xe5e10024  swc1        $f1, 0x24($t7)
    ctx->pc = 0x1a0884u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 36), bits); }
    // 0x1a0888: 0xe5e4002c  swc1        $f4, 0x2C($t7)
    ctx->pc = 0x1a0888u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 44), bits); }
    // 0x1a088c: 0xade0003c  sw          $zero, 0x3C($t7)
    ctx->pc = 0x1a088cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 60), GPR_U32(ctx, 0));
    // 0x1a0890: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x1a0890u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x1a0894: 0xe5e30014  swc1        $f3, 0x14($t7)
    ctx->pc = 0x1a0894u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 20), bits); }
    // 0x1a0898: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x1a0898u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x1a089c: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x1a089cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x1a08a0: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x1a08a0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x1a08a4: 0xade00018  sw          $zero, 0x18($t7)
    ctx->pc = 0x1a08a4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 0));
    // 0x1a08a8: 0xade0001c  sw          $zero, 0x1C($t7)
    ctx->pc = 0x1a08a8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 28), GPR_U32(ctx, 0));
    // 0x1a08ac: 0xe5e10020  swc1        $f1, 0x20($t7)
    ctx->pc = 0x1a08acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 32), bits); }
    // 0x1a08b0: 0xe5e40028  swc1        $f4, 0x28($t7)
    ctx->pc = 0x1a08b0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 40), bits); }
    // 0x1a08b4: 0xade00030  sw          $zero, 0x30($t7)
    ctx->pc = 0x1a08b4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 48), GPR_U32(ctx, 0));
    // 0x1a08b8: 0xade00034  sw          $zero, 0x34($t7)
    ctx->pc = 0x1a08b8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 52), GPR_U32(ctx, 0));
    // 0x1a08bc: 0xade00038  sw          $zero, 0x38($t7)
    ctx->pc = 0x1a08bcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 56), GPR_U32(ctx, 0));
    // 0x1a08c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A08C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A08C0u;
        // 0x1a08c4: 0xac8000e4  sw          $zero, 0xE4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A08C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A08C8u;
label_1a08c8:
    // 0x1a08c8: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1A08C8u;
    {
        const bool branch_taken_0x1a08c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A08C8u;
        // 0x1a08cc: 0xc5e3b8ec  lwc1        $f3, -0x4714($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294949100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a08c8) {
            ctx->pc = 0x1A083Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a083c;
        }
    }
    ctx->pc = 0x1A08D0u;
label_1a08d0:
    // 0x1a08d0: 0x57fc2  srl         $t7, $a1, 31
    ctx->pc = 0x1a08d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1a08d4: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1a08d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1a08d8: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x1a08d8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x1a08dc: 0x24ae4000  addiu       $t6, $a1, 0x4000
    ctx->pc = 0x1a08dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 16384));
    // 0x1a08e0: 0x30ad8000  andi        $t5, $a1, 0x8000
    ctx->pc = 0x1a08e0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
    // 0x1a08e4: 0x31cf8000  andi        $t7, $t6, 0x8000
    ctx->pc = 0x1a08e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32768);
    // 0x1a08e8: 0x30ac3fff  andi        $t4, $a1, 0x3FFF
    ctx->pc = 0x1a08e8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16383);
    // 0x1a08ec: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1a08ecu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a08f0: 0xf5400  sll         $t2, $t7, 16
    ctx->pc = 0x1a08f0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1a08f4: 0x31ce4000  andi        $t6, $t6, 0x4000
    ctx->pc = 0x1a08f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16384);
    // 0x1a08f8: 0x180582d  daddu       $t3, $t4, $zero
    ctx->pc = 0x1a08f8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a08fc: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A08FCu;
    {
        const bool branch_taken_0x1a08fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A08FCu;
        // 0x1a0900: 0x30a94000  andi        $t1, $a1, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a08fc) {
            ctx->pc = 0x1A090Cu;
            goto label_1a090c;
        }
    }
    ctx->pc = 0x1A0904u;
    // 0x1a0904: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a0904u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a0908: 0x1ec6023  subu        $t4, $t7, $t4
    ctx->pc = 0x1a0908u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_1a090c:
    // 0x1a090c: 0x3c0e002c  lui         $t6, 0x2C
    ctx->pc = 0x1a090cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)44 << 16));
    // 0x1a0910: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a0910u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0914: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x1a0914u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1a0918: 0x25c57b40  addiu       $a1, $t6, 0x7B40
    ctx->pc = 0x1a0918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 31552));
    // 0x1a091c: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x1a091cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1a0920: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1a0920u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a0924: 0x1ca6025  or          $t4, $t6, $t2
    ctx->pc = 0x1a0924u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x1a0928: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1a0928u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a092c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1a092cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0930: 0x45010033  bc1t        . + 4 + (0x33 << 2)
    ctx->pc = 0x1A0930u;
    {
        const bool branch_taken_0x1a0930 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0930u;
        // 0x1a0934: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0930) {
            ctx->pc = 0x1A0A00u;
            goto label_1a0a00;
        }
    }
    ctx->pc = 0x1A0938u;
    // 0x1a0938: 0x51200005  beql        $t1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A0938u;
    {
        const bool branch_taken_0x1a0938 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0938) {
            ctx->pc = 0x1A093Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0938u;
            // 0x1a093c: 0xb7880  sll         $t7, $t3, 2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0950u;
            goto label_1a0950;
        }
    }
    ctx->pc = 0x1A0940u;
    // 0x1a0940: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a0940u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a0944: 0x1eb5823  subu        $t3, $t7, $t3
    ctx->pc = 0x1a0944u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1a0948: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x1a0948u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1a094c: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1a094cu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a0950:
    // 0x1a0950: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x1a0950u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x1a0954: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1a0954u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a0958: 0x1cd6825  or          $t5, $t6, $t5
    ctx->pc = 0x1a0958u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1a095c: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1a095cu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0960: 0x0  nop
    ctx->pc = 0x1a0960u;
    // NOP
    // 0x1a0964: 0x0  nop
    ctx->pc = 0x1a0964u;
    // NOP
    // 0x1a0968: 0x46010103  div.s       $f4, $f0, $f1
    ctx->pc = 0x1a0968u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_1a096c:
    // 0x1a096c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1a096cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1a0970: 0x0  nop
    ctx->pc = 0x1a0970u;
    // NOP
    // 0x1a0974: 0x0  nop
    ctx->pc = 0x1a0974u;
    // NOP
    // 0x1a0978: 0x460c2043  div.s       $f1, $f4, $f12
    ctx->pc = 0x1a0978u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[12]); }
    // 0x1a097c: 0x25ceb900  addiu       $t6, $t6, -0x4700
    ctx->pc = 0x1a097cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949120));
    // 0x1a0980: 0x248f0010  addiu       $t7, $a0, 0x10
    ctx->pc = 0x1a0980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1a0984: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x1a0984u;
    { uint32_t bits = FAST_READ32(0x37B900u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a0988: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1a0988u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1a098c: 0x25ceb904  addiu       $t6, $t6, -0x46FC
    ctx->pc = 0x1a098cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949124));
    // 0x1a0990: 0xc5c30000  lwc1        $f3, 0x0($t6)
    ctx->pc = 0x1a0990u;
    { uint32_t bits = FAST_READ32(0x37B904u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a0994: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1a0994u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1a0998: 0x0  nop
    ctx->pc = 0x1a0998u;
    // NOP
    // 0x1a099c: 0x0  nop
    ctx->pc = 0x1a099cu;
    // NOP
    // 0x1a09a0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1a09a0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1a09a4: 0x25ceb908  addiu       $t6, $t6, -0x46F8
    ctx->pc = 0x1a09a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949128));
    // 0x1a09a8: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1a09a8u;
    { uint32_t bits = FAST_READ32(0x37B908u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a09ac: 0x0  nop
    ctx->pc = 0x1a09acu;
    // NOP
    // 0x1a09b0: 0x0  nop
    ctx->pc = 0x1a09b0u;
    // NOP
    // 0x1a09b4: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x1a09b4u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x1a09b8: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x1a09b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x1a09bc: 0xe5e20024  swc1        $f2, 0x24($t7)
    ctx->pc = 0x1a09bcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 36), bits); }
    // 0x1a09c0: 0xe5e3002c  swc1        $f3, 0x2C($t7)
    ctx->pc = 0x1a09c0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 44), bits); }
    // 0x1a09c4: 0xade0003c  sw          $zero, 0x3C($t7)
    ctx->pc = 0x1a09c4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 60), GPR_U32(ctx, 0));
    // 0x1a09c8: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x1a09c8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x1a09cc: 0xe5e10014  swc1        $f1, 0x14($t7)
    ctx->pc = 0x1a09ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 20), bits); }
    // 0x1a09d0: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x1a09d0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x1a09d4: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x1a09d4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x1a09d8: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x1a09d8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x1a09dc: 0xade00018  sw          $zero, 0x18($t7)
    ctx->pc = 0x1a09dcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 0));
    // 0x1a09e0: 0xade0001c  sw          $zero, 0x1C($t7)
    ctx->pc = 0x1a09e0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 28), GPR_U32(ctx, 0));
    // 0x1a09e4: 0xe5e20020  swc1        $f2, 0x20($t7)
    ctx->pc = 0x1a09e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 32), bits); }
    // 0x1a09e8: 0xe5e30028  swc1        $f3, 0x28($t7)
    ctx->pc = 0x1a09e8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 40), bits); }
    // 0x1a09ec: 0xade00030  sw          $zero, 0x30($t7)
    ctx->pc = 0x1a09ecu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 48), GPR_U32(ctx, 0));
    // 0x1a09f0: 0xade00034  sw          $zero, 0x34($t7)
    ctx->pc = 0x1a09f0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 52), GPR_U32(ctx, 0));
    // 0x1a09f4: 0xade00038  sw          $zero, 0x38($t7)
    ctx->pc = 0x1a09f4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 56), GPR_U32(ctx, 0));
    // 0x1a09f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A09F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A09F8u;
        // 0x1a09fc: 0xac8000e4  sw          $zero, 0xE4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A09F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0A00u;
label_1a0a00:
    // 0x1a0a00: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1A0A00u;
    {
        const bool branch_taken_0x1a0a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0A00u;
        // 0x1a0a04: 0xc5e4b8fc  lwc1        $f4, -0x4704($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294949116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0a00) {
            ctx->pc = 0x1A096Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a096c;
        }
    }
    ctx->pc = 0x1A0A08u;
label_1a0a08:
    // 0x1a0a08: 0x460c6840  add.s       $f1, $f13, $f12
    ctx->pc = 0x1a0a08u;
    ctx->f[1] = FPU_ADD_S(ctx->f[13], ctx->f[12]);
    // 0x1a0a0c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1a0a0cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1a0a10: 0x460e7800  add.s       $f0, $f15, $f14
    ctx->pc = 0x1a0a10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[15], ctx->f[14]);
    // 0x1a0a14: 0x25ceb90c  addiu       $t6, $t6, -0x46F4
    ctx->pc = 0x1a0a14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949132));
    // 0x1a0a18: 0xc5c30000  lwc1        $f3, 0x0($t6)
    ctx->pc = 0x1a0a18u;
    { uint32_t bits = FAST_READ32(0x37B90Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a0a1c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a0a20: 0x25efb910  addiu       $t7, $t7, -0x46F0
    ctx->pc = 0x1a0a20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949136));
    // 0x1a0a24: 0x460c6b41  sub.s       $f13, $f13, $f12
    ctx->pc = 0x1a0a24u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[12]);
    // 0x1a0a28: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1a0a28u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1a0a2c: 0x460e7bc1  sub.s       $f15, $f15, $f14
    ctx->pc = 0x1a0a2cu;
    ctx->f[15] = FPU_SUB_S(ctx->f[15], ctx->f[14]);
    // 0x1a0a30: 0x25ceb914  addiu       $t6, $t6, -0x46EC
    ctx->pc = 0x1a0a30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949140));
    // 0x1a0a34: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x1a0a34u;
    { uint32_t bits = FAST_READ32(0x37B914u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a0a38: 0xc5e40000  lwc1        $f4, 0x0($t7)
    ctx->pc = 0x1a0a38u;
    { uint32_t bits = FAST_READ32(0x37B910u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1a0a3c: 0x0  nop
    ctx->pc = 0x1a0a3cu;
    // NOP
    // 0x1a0a40: 0x0  nop
    ctx->pc = 0x1a0a40u;
    // NOP
    // 0x1a0a44: 0x460d0843  div.s       $f1, $f1, $f13
    ctx->pc = 0x1a0a44u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[13]); }
    // 0x1a0a48: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1a0a48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0a4c: 0x248f0010  addiu       $t7, $a0, 0x10
    ctx->pc = 0x1a0a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1a0a50: 0x0  nop
    ctx->pc = 0x1a0a50u;
    // NOP
    // 0x1a0a54: 0x0  nop
    ctx->pc = 0x1a0a54u;
    // NOP
    // 0x1a0a58: 0x460f0003  div.s       $f0, $f0, $f15
    ctx->pc = 0x1a0a58u;
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[15]); }
    // 0x1a0a5c: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x1a0a5cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x1a0a60: 0x0  nop
    ctx->pc = 0x1a0a60u;
    // NOP
    // 0x1a0a64: 0x0  nop
    ctx->pc = 0x1a0a64u;
    // NOP
    // 0x1a0a68: 0x460d1b43  div.s       $f13, $f3, $f13
    ctx->pc = 0x1a0a68u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[3], ctx->f[13]); }
    // 0x1a0a6c: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x1a0a6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x1a0a70: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x1a0a70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x1a0a74: 0x0  nop
    ctx->pc = 0x1a0a74u;
    // NOP
    // 0x1a0a78: 0x0  nop
    ctx->pc = 0x1a0a78u;
    // NOP
    // 0x1a0a7c: 0x460f1083  div.s       $f2, $f2, $f15
    ctx->pc = 0x1a0a7cu;
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[15]); }
    // 0x1a0a80: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x1a0a80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x1a0a84: 0xe48d0010  swc1        $f13, 0x10($a0)
    ctx->pc = 0x1a0a84u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x1a0a88: 0xe5e3003c  swc1        $f3, 0x3C($t7)
    ctx->pc = 0x1a0a88u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 60), bits); }
    // 0x1a0a8c: 0xe5e10030  swc1        $f1, 0x30($t7)
    ctx->pc = 0x1a0a8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 48), bits); }
    // 0x1a0a90: 0xe5e00034  swc1        $f0, 0x34($t7)
    ctx->pc = 0x1a0a90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 52), bits); }
    // 0x1a0a94: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x1a0a94u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x1a0a98: 0xe5e20014  swc1        $f2, 0x14($t7)
    ctx->pc = 0x1a0a98u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 20), bits); }
    // 0x1a0a9c: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x1a0a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x1a0aa0: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x1a0aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x1a0aa4: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x1a0aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x1a0aa8: 0xade00018  sw          $zero, 0x18($t7)
    ctx->pc = 0x1a0aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 0));
    // 0x1a0aac: 0xade0001c  sw          $zero, 0x1C($t7)
    ctx->pc = 0x1a0aacu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 28), GPR_U32(ctx, 0));
    // 0x1a0ab0: 0xade00020  sw          $zero, 0x20($t7)
    ctx->pc = 0x1a0ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 32), GPR_U32(ctx, 0));
    // 0x1a0ab4: 0xade00024  sw          $zero, 0x24($t7)
    ctx->pc = 0x1a0ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 36), GPR_U32(ctx, 0));
    // 0x1a0ab8: 0xade00028  sw          $zero, 0x28($t7)
    ctx->pc = 0x1a0ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 40), GPR_U32(ctx, 0));
    // 0x1a0abc: 0xade0002c  sw          $zero, 0x2C($t7)
    ctx->pc = 0x1a0abcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 44), GPR_U32(ctx, 0));
    // 0x1a0ac0: 0xe5e30038  swc1        $f3, 0x38($t7)
    ctx->pc = 0x1a0ac0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 56), bits); }
    // 0x1a0ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0AC4u;
        // 0x1a0ac8: 0xac8e00e4  sw          $t6, 0xE4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0ACCu;
    // 0x1a0acc: 0x0  nop
    ctx->pc = 0x1a0accu;
    // NOP
    ctx->pc = 0x1a0ad0u;
}

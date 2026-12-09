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

// Function: sub_00109700
// Address: 0x109700 - 0x109b58
void sub_00109700_0x109700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109700_0x109700");
#endif

    switch (ctx->pc) {
        case 0x109734u: goto label_109734;
        case 0x10973cu: goto label_10973c;
        case 0x109780u: goto label_109780;
        case 0x109788u: goto label_109788;
        case 0x10979cu: goto label_10979c;
        case 0x1097c0u: goto label_1097c0;
        case 0x1097e4u: goto label_1097e4;
        case 0x10982cu: goto label_10982c;
        case 0x109844u: goto label_109844;
        case 0x10984cu: goto label_10984c;
        case 0x109850u: goto label_109850;
        case 0x1098d4u: goto label_1098d4;
        case 0x1098ecu: goto label_1098ec;
        case 0x109948u: goto label_109948;
        case 0x109960u: goto label_109960;
        case 0x109970u: goto label_109970;
        case 0x109994u: goto label_109994;
        case 0x1099b8u: goto label_1099b8;
        case 0x109a64u: goto label_109a64;
        case 0x109a6cu: goto label_109a6c;
        case 0x109a98u: goto label_109a98;
        case 0x109aa0u: goto label_109aa0;
        case 0x109ac8u: goto label_109ac8;
        case 0x109ad0u: goto label_109ad0;
        case 0x109aecu: goto label_109aec;
        case 0x109af8u: goto label_109af8;
        case 0x109b4cu: goto label_109b4c;
        default: break;
    }

    ctx->pc = 0x109700u;

    // 0x109700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x109700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x109704: 0xe7b7001c  swc1        $f23, 0x1C($sp)
    ctx->pc = 0x109704u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x109708: 0xe7b60018  swc1        $f22, 0x18($sp)
    ctx->pc = 0x109708u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x10970c: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x10970cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x109710: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x109710u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x109714: 0x46008d86  mov.s       $f22, $f17
    ctx->pc = 0x109714u;
    ctx->f[22] = FPU_MOV_S(ctx->f[17]);
    // 0x109718: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x109718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10971c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x10971cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x109720: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x109720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x109724: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x109724u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x109728: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x109728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10972c: 0xc041e5a  jal         func_107968
    ctx->pc = 0x10972Cu;
    SET_GPR_U32(ctx, 31, 0x109734u);
    ctx->pc = 0x109730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10972Cu;
    // 0x109730: 0x460085c6  mov.s       $f23, $f16 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[16]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x107968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107968u, 0x10972Cu, 0x109734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109734u;
label_109734:
    // 0x109734: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x109734u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109738: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x109738u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_10973c:
    // 0x10973c: 0xc5e10020  lwc1        $f1, 0x20($t7)
    ctx->pc = 0x10973cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109740: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x109740u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x109744: 0xc5e00024  lwc1        $f0, 0x24($t7)
    ctx->pc = 0x109744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109748: 0x46150841  sub.s       $f1, $f1, $f21
    ctx->pc = 0x109748u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x10974c: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x10974cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x109750: 0xe5e10020  swc1        $f1, 0x20($t7)
    ctx->pc = 0x109750u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 32), bits); }
    // 0x109754: 0xe5e00024  swc1        $f0, 0x24($t7)
    ctx->pc = 0x109754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 36), bits); }
    // 0x109758: 0x5c1fff8  bgez        $t6, . + 4 + (-0x8 << 2)
    ctx->pc = 0x109758u;
    {
        const bool branch_taken_0x109758 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x10975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109758u;
        // 0x10975c: 0x25ef0030  addiu       $t7, $t7, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109758) {
            ctx->pc = 0x10973Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10973c;
        }
    }
    ctx->pc = 0x109760u;
    // 0x109760: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109760u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x109764: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x109764u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x109768: 0x25ef9da0  addiu       $t7, $t7, -0x6260
    ctx->pc = 0x109768u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942112));
    // 0x10976c: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x10976cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x109770: 0xc5ed0000  lwc1        $f13, 0x0($t7)
    ctx->pc = 0x109770u;
    { uint32_t bits = FAST_READ32(0x379DA0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x109774: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x109774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109778: 0xc041eca  jal         func_107B28
    ctx->pc = 0x109778u;
    SET_GPR_U32(ctx, 31, 0x109780u);
    ctx->pc = 0x10977Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109778u;
    // 0x10977c: 0x460db340  add.s       $f13, $f22, $f13 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[22], ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x107B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107B28u, 0x109778u, 0x109780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109780u;
label_109780:
    // 0x109780: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x109780u;
    SET_GPR_U32(ctx, 31, 0x109788u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x109780u, 0x109788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109788u;
label_109788:
    // 0x109788: 0x8e0600f0  lw          $a2, 0xF0($s0)
    ctx->pc = 0x109788u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x10978c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10978cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109790: 0x8e0700e4  lw          $a3, 0xE4($s0)
    ctx->pc = 0x109790u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x109794: 0xc066d4a  jal         func_19B528
    ctx->pc = 0x109794u;
    SET_GPR_U32(ctx, 31, 0x10979Cu);
    ctx->pc = 0x109798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109794u;
    // 0x109798: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B528u, 0x109794u, 0x10979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10979Cu;
label_10979c:
    // 0x10979c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10979cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1097a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1097a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1097a4: 0xc7b7001c  lwc1        $f23, 0x1C($sp)
    ctx->pc = 0x1097a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1097a8: 0xc7b60018  lwc1        $f22, 0x18($sp)
    ctx->pc = 0x1097a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1097ac: 0xc7b50014  lwc1        $f21, 0x14($sp)
    ctx->pc = 0x1097acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1097b0: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x1097b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1097b4: 0x8063ede  j           func_18FB78
    ctx->pc = 0x1097B4u;
    ctx->pc = 0x1097B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1097B4u;
    // 0x1097b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB78u;
    sub_0018FB78_0x18fb78(rdram, ctx, runtime); return;
    ctx->pc = 0x1097BCu;
    // 0x1097bc: 0x0  nop
    ctx->pc = 0x1097bcu;
    // NOP
label_1097c0:
    // 0x1097c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1097c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1097c4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1097c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1097c8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1097c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1097cc: 0x8c8d0314  lw          $t5, 0x314($a0)
    ctx->pc = 0x1097ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 788)));
    // 0x1097d0: 0x31af1000  andi        $t7, $t5, 0x1000
    ctx->pc = 0x1097d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4096);
    // 0x1097d4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1097D4u;
    {
        const bool branch_taken_0x1097d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1097D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1097D4u;
        // 0x1097d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1097d4) {
            ctx->pc = 0x1097E8u;
            goto label_1097e8;
        }
    }
    ctx->pc = 0x1097DCu;
    // 0x1097dc: 0xc05e7d8  jal         func_179F60
    ctx->pc = 0x1097DCu;
    SET_GPR_U32(ctx, 31, 0x1097E4u);
    ctx->pc = 0x179F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179F60u, 0x1097DCu, 0x1097E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1097E4u;
label_1097e4:
    // 0x1097e4: 0x8e0d0314  lw          $t5, 0x314($s0)
    ctx->pc = 0x1097e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 788)));
label_1097e8:
    // 0x1097e8: 0x31af0020  andi        $t7, $t5, 0x20
    ctx->pc = 0x1097e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32);
    // 0x1097ec: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1097ECu;
    {
        const bool branch_taken_0x1097ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1097F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1097ECu;
        // 0x1097f0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1097ec) {
            ctx->pc = 0x109830u;
            goto label_109830;
        }
    }
    ctx->pc = 0x1097F4u;
    // 0x1097f4: 0xae0000d8  sw          $zero, 0xD8($s0)
    ctx->pc = 0x1097f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 0));
    // 0x1097f8: 0x25ef9da4  addiu       $t7, $t7, -0x625C
    ctx->pc = 0x1097f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942116));
    // 0x1097fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1097fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109800: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x109800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109804: 0x3c0f0100  lui         $t7, 0x100
    ctx->pc = 0x109804u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)256 << 16));
    // 0x109808: 0xe60000d4  swc1        $f0, 0xD4($s0)
    ctx->pc = 0x109808u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 212), bits); }
    // 0x10980c: 0x35ef0625  ori         $t7, $t7, 0x625
    ctx->pc = 0x10980cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1573);
    // 0x109810: 0xe60000d0  swc1        $f0, 0xD0($s0)
    ctx->pc = 0x109810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 208), bits); }
    // 0x109814: 0xae0f00e4  sw          $t7, 0xE4($s0)
    ctx->pc = 0x109814u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 15));
    // 0x109818: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109818u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10981c: 0x25ef9da8  addiu       $t7, $t7, -0x6258
    ctx->pc = 0x10981cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942120));
    // 0x109820: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x109820u;
    { uint32_t bits = FAST_READ32(0x379DA8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109824: 0xc041f0e  jal         func_107C38
    ctx->pc = 0x109824u;
    SET_GPR_U32(ctx, 31, 0x10982Cu);
    ctx->pc = 0x109828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109824u;
    // 0x109828: 0xe60100dc  swc1        $f1, 0xDC($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 220), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x107C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107C38u, 0x109824u, 0x10982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10982Cu;
label_10982c:
    // 0x10982c: 0x8e0d0314  lw          $t5, 0x314($s0)
    ctx->pc = 0x10982cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 788)));
label_109830:
    // 0x109830: 0x31af0100  andi        $t7, $t5, 0x100
    ctx->pc = 0x109830u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)256);
    // 0x109834: 0x11e00060  beqz        $t7, . + 4 + (0x60 << 2)
    ctx->pc = 0x109834u;
    {
        const bool branch_taken_0x109834 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x109838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109834u;
        // 0x109838: 0x31af0e40  andi        $t7, $t5, 0xE40 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)3648);
        ctx->in_delay_slot = false;
        if (branch_taken_0x109834) {
            ctx->pc = 0x1099B8u;
            goto label_1099b8;
        }
    }
    ctx->pc = 0x10983Cu;
    // 0x10983c: 0xc05d252  jal         func_174948
    ctx->pc = 0x10983Cu;
    SET_GPR_U32(ctx, 31, 0x109844u);
    ctx->pc = 0x174948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174948u, 0x10983Cu, 0x109844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109844u;
label_109844:
    // 0x109844: 0xc05d224  jal         func_174890
    ctx->pc = 0x109844u;
    SET_GPR_U32(ctx, 31, 0x10984Cu);
    ctx->pc = 0x174890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174890u, 0x109844u, 0x10984Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10984Cu;
label_10984c:
    // 0x10984c: 0x8e0b00ec  lw          $t3, 0xEC($s0)
    ctx->pc = 0x10984cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
label_109850:
    // 0x109850: 0x59600044  blezl       $t3, . + 4 + (0x44 << 2)
    ctx->pc = 0x109850u;
    {
        const bool branch_taken_0x109850 = (GPR_S64(ctx, 11) <= 0);
        if (branch_taken_0x109850) {
            ctx->pc = 0x109854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109850u;
            // 0x109854: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x109964u;
            goto label_109964;
        }
    }
    ctx->pc = 0x109858u;
    // 0x109858: 0x8e0d0314  lw          $t5, 0x314($s0)
    ctx->pc = 0x109858u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 788)));
    // 0x10985c: 0x31af001e  andi        $t7, $t5, 0x1E
    ctx->pc = 0x10985cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)30);
    // 0x109860: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x109860u;
    {
        const bool branch_taken_0x109860 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x109864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109860u;
        // 0x109864: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109860) {
            ctx->pc = 0x10987Cu;
            goto label_10987c;
        }
    }
    ctx->pc = 0x109868u;
    // 0x109868: 0x8e0c00e8  lw          $t4, 0xE8($s0)
    ctx->pc = 0x109868u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x10986c: 0x18b782a  slt         $t7, $t4, $t3
    ctx->pc = 0x10986cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x109870: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x109870u;
    {
        const bool branch_taken_0x109870 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x109874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109870u;
        // 0x109874: 0x258f0001  addiu       $t7, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109870) {
            ctx->pc = 0x10987Cu;
            goto label_10987c;
        }
    }
    ctx->pc = 0x109878u;
    // 0x109878: 0xae0f00e8  sw          $t7, 0xE8($s0)
    ctx->pc = 0x109878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 15));
label_10987c:
    // 0x10987c: 0x31cf0006  andi        $t7, $t6, 0x6
    ctx->pc = 0x10987cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)6);
    // 0x109880: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x109880u;
    {
        const bool branch_taken_0x109880 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x109884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109880u;
        // 0x109884: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109880) {
            ctx->pc = 0x1098F0u;
            goto label_1098f0;
        }
    }
    ctx->pc = 0x109888u;
    // 0x109888: 0x31ce0002  andi        $t6, $t6, 0x2
    ctx->pc = 0x109888u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x10988c: 0x25ef9dac  addiu       $t7, $t7, -0x6254
    ctx->pc = 0x10988cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942124));
    // 0x109890: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x109890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x109894: 0x3c0f0100  lui         $t7, 0x100
    ctx->pc = 0x109894u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)256 << 16));
    // 0x109898: 0xe60200d0  swc1        $f2, 0xD0($s0)
    ctx->pc = 0x109898u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 208), bits); }
    // 0x10989c: 0x35ef0623  ori         $t7, $t7, 0x623
    ctx->pc = 0x10989cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1571);
    // 0x1098a0: 0xe60200d4  swc1        $f2, 0xD4($s0)
    ctx->pc = 0x1098a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 212), bits); }
    // 0x1098a4: 0xae0f00e4  sw          $t7, 0xE4($s0)
    ctx->pc = 0x1098a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 15));
    // 0x1098a8: 0x11c0003a  beqz        $t6, . + 4 + (0x3A << 2)
    ctx->pc = 0x1098A8u;
    {
        const bool branch_taken_0x1098a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1098ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1098A8u;
        // 0x1098ac: 0xe60200d8  swc1        $f2, 0xD8($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 216), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1098a8) {
            ctx->pc = 0x109994u;
            goto label_109994;
        }
    }
    ctx->pc = 0x1098B0u;
    // 0x1098b0: 0x448b0800  mtc1        $t3, $f1
    ctx->pc = 0x1098b0u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1098b4: 0xc60000e8  lwc1        $f0, 0xE8($s0)
    ctx->pc = 0x1098b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1098b8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1098b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1098bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1098bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1098c0: 0x0  nop
    ctx->pc = 0x1098c0u;
    // NOP
    // 0x1098c4: 0x0  nop
    ctx->pc = 0x1098c4u;
    // NOP
    // 0x1098c8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1098c8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1098cc: 0x46001041  sub.s       $f1, $f2, $f0
    ctx->pc = 0x1098ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1098d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1098d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1098d4:
    // 0x1098d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1098d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1098d8: 0x25ef9dc8  addiu       $t7, $t7, -0x6238
    ctx->pc = 0x1098d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942152));
    // 0x1098dc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1098dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1098e0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1098e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1098e4: 0xc042530  jal         func_1094C0
    ctx->pc = 0x1098E4u;
    SET_GPR_U32(ctx, 31, 0x1098ECu);
    ctx->pc = 0x1098E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1098E4u;
    // 0x1098e8: 0xe60100dc  swc1        $f1, 0xDC($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 220), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1094C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1094C0u, 0x1098E4u, 0x1098ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1098ECu;
label_1098ec:
    // 0x1098ec: 0x8e0d0314  lw          $t5, 0x314($s0)
    ctx->pc = 0x1098ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 788)));
label_1098f0:
    // 0x1098f0: 0x31af0018  andi        $t7, $t5, 0x18
    ctx->pc = 0x1098f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)24);
    // 0x1098f4: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x1098F4u;
    {
        const bool branch_taken_0x1098f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1098F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1098F4u;
        // 0x1098f8: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1098f4) {
            ctx->pc = 0x109960u;
            goto label_109960;
        }
    }
    ctx->pc = 0x1098FCu;
    // 0x1098fc: 0x31ae0008  andi        $t6, $t5, 0x8
    ctx->pc = 0x1098fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)8);
    // 0x109900: 0x25ef9dac  addiu       $t7, $t7, -0x6254
    ctx->pc = 0x109900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942124));
    // 0x109904: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x109904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x109908: 0x3c0f0100  lui         $t7, 0x100
    ctx->pc = 0x109908u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)256 << 16));
    // 0x10990c: 0xe60200d0  swc1        $f2, 0xD0($s0)
    ctx->pc = 0x10990cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 208), bits); }
    // 0x109910: 0x35ef0622  ori         $t7, $t7, 0x622
    ctx->pc = 0x109910u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1570);
    // 0x109914: 0xe60200d4  swc1        $f2, 0xD4($s0)
    ctx->pc = 0x109914u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 212), bits); }
    // 0x109918: 0xae0f00e4  sw          $t7, 0xE4($s0)
    ctx->pc = 0x109918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 15));
    // 0x10991c: 0x11c00014  beqz        $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x10991Cu;
    {
        const bool branch_taken_0x10991c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x109920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10991Cu;
        // 0x109920: 0xe60200d8  swc1        $f2, 0xD8($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 216), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10991c) {
            ctx->pc = 0x109970u;
            goto label_109970;
        }
    }
    ctx->pc = 0x109924u;
    // 0x109924: 0xc60000e8  lwc1        $f0, 0xE8($s0)
    ctx->pc = 0x109924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109928: 0xc60100ec  lwc1        $f1, 0xEC($s0)
    ctx->pc = 0x109928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10992c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x10992cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x109930: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x109930u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x109934: 0x0  nop
    ctx->pc = 0x109934u;
    // NOP
    // 0x109938: 0x0  nop
    ctx->pc = 0x109938u;
    // NOP
    // 0x10993c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x10993cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x109940: 0x46001041  sub.s       $f1, $f2, $f0
    ctx->pc = 0x109940u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x109944: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109944u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_109948:
    // 0x109948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x109948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10994c: 0x25ef9dc8  addiu       $t7, $t7, -0x6238
    ctx->pc = 0x10994cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942152));
    // 0x109950: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x109950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109954: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x109954u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x109958: 0xc042530  jal         func_1094C0
    ctx->pc = 0x109958u;
    SET_GPR_U32(ctx, 31, 0x109960u);
    ctx->pc = 0x10995Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109958u;
    // 0x10995c: 0xe60100dc  swc1        $f1, 0xDC($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 220), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1094C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1094C0u, 0x109958u, 0x109960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109960u;
label_109960:
    // 0x109960: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x109960u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_109964:
    // 0x109964: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x109964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x109968: 0x3e00008  jr          $ra
    ctx->pc = 0x109968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109968u;
        // 0x10996c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109970u;
label_109970:
    // 0x109970: 0xc60100e8  lwc1        $f1, 0xE8($s0)
    ctx->pc = 0x109970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109974: 0xc60000ec  lwc1        $f0, 0xEC($s0)
    ctx->pc = 0x109974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109978: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x109978u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x10997c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x10997cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x109980: 0x0  nop
    ctx->pc = 0x109980u;
    // NOP
    // 0x109984: 0x0  nop
    ctx->pc = 0x109984u;
    // NOP
    // 0x109988: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x109988u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x10998c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x10998Cu;
    {
        const bool branch_taken_0x10998c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10998Cu;
        // 0x109990: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10998c) {
            ctx->pc = 0x109948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109948;
        }
    }
    ctx->pc = 0x109994u;
label_109994:
    // 0x109994: 0x448b0800  mtc1        $t3, $f1
    ctx->pc = 0x109994u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x109998: 0xc60000e8  lwc1        $f0, 0xE8($s0)
    ctx->pc = 0x109998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10999c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x10999cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1099a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1099a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1099a4: 0x0  nop
    ctx->pc = 0x1099a4u;
    // NOP
    // 0x1099a8: 0x0  nop
    ctx->pc = 0x1099a8u;
    // NOP
    // 0x1099ac: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x1099acu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1099b0: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x1099B0u;
    {
        const bool branch_taken_0x1099b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1099B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1099B0u;
        // 0x1099b4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1099b0) {
            ctx->pc = 0x1098D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1098d4;
        }
    }
    ctx->pc = 0x1099B8u;
label_1099b8:
    // 0x1099b8: 0x11e0ffa4  beqz        $t7, . + 4 + (-0x5C << 2)
    ctx->pc = 0x1099B8u;
    {
        const bool branch_taken_0x1099b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1099BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1099B8u;
        // 0x1099bc: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1099b8) {
            ctx->pc = 0x10984Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10984c;
        }
    }
    ctx->pc = 0x1099C0u;
    // 0x1099c0: 0x31ae0200  andi        $t6, $t5, 0x200
    ctx->pc = 0x1099c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)512);
    // 0x1099c4: 0x25ef9dac  addiu       $t7, $t7, -0x6254
    ctx->pc = 0x1099c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942124));
    // 0x1099c8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1099c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1099cc: 0x3c0f0110  lui         $t7, 0x110
    ctx->pc = 0x1099ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)272 << 16));
    // 0x1099d0: 0xe60000dc  swc1        $f0, 0xDC($s0)
    ctx->pc = 0x1099d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 220), bits); }
    // 0x1099d4: 0x35ef0620  ori         $t7, $t7, 0x620
    ctx->pc = 0x1099d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1568);
    // 0x1099d8: 0xe60000d0  swc1        $f0, 0xD0($s0)
    ctx->pc = 0x1099d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 208), bits); }
    // 0x1099dc: 0xae0f00e4  sw          $t7, 0xE4($s0)
    ctx->pc = 0x1099dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 15));
    // 0x1099e0: 0xe60000d4  swc1        $f0, 0xD4($s0)
    ctx->pc = 0x1099e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 212), bits); }
    // 0x1099e4: 0x11c00021  beqz        $t6, . + 4 + (0x21 << 2)
    ctx->pc = 0x1099E4u;
    {
        const bool branch_taken_0x1099e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1099E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1099E4u;
        // 0x1099e8: 0xe60000d8  swc1        $f0, 0xD8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 216), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1099e4) {
            ctx->pc = 0x109A6Cu;
            goto label_109a6c;
        }
    }
    ctx->pc = 0x1099ECu;
    // 0x1099ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1099ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1099f0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1099f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1099f4: 0x25ef9db0  addiu       $t7, $t7, -0x6250
    ctx->pc = 0x1099f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942128));
    // 0x1099f8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1099f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1099fc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1099fcu;
    { uint32_t bits = FAST_READ32(0x379DB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109a00: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x109a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x109a04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x109a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109a08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x109a08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109a0c: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x109a0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x109a10: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109a10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x109a14: 0x25ef9db4  addiu       $t7, $t7, -0x624C
    ctx->pc = 0x109a14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942132));
    // 0x109a18: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x109a18u;
    { uint32_t bits = FAST_READ32(0x379DB4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109a1c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x109a20: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x109a20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x109a24: 0x25ef9db8  addiu       $t7, $t7, -0x6248
    ctx->pc = 0x109a24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942136));
    // 0x109a28: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x109a28u;
    { uint32_t bits = FAST_READ32(0x379DB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109a2c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109a2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x109a30: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x109a30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x109a34: 0x25ef9dbc  addiu       $t7, $t7, -0x6244
    ctx->pc = 0x109a34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942140));
    // 0x109a38: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x109a38u;
    { uint32_t bits = FAST_READ32(0x379DBCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109a3c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x109a40: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x109a40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x109a44: 0x25ef9dc0  addiu       $t7, $t7, -0x6240
    ctx->pc = 0x109a44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942144));
    // 0x109a48: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x109a48u;
    { uint32_t bits = FAST_READ32(0x379DC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109a4c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x109a50: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x109a50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x109a54: 0x25ef9dc4  addiu       $t7, $t7, -0x623C
    ctx->pc = 0x109a54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942148));
    // 0x109a58: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x109a58u;
    { uint32_t bits = FAST_READ32(0x379DC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109a5c: 0xc041fa0  jal         func_107E80
    ctx->pc = 0x109A5Cu;
    SET_GPR_U32(ctx, 31, 0x109A64u);
    ctx->pc = 0x109A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109A5Cu;
    // 0x109a60: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x107E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107E80u, 0x109A5Cu, 0x109A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109A64u;
label_109a64:
    // 0x109a64: 0x1000ff7a  b           . + 4 + (-0x86 << 2)
    ctx->pc = 0x109A64u;
    {
        const bool branch_taken_0x109a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109A64u;
        // 0x109a68: 0x8e0b00ec  lw          $t3, 0xEC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109a64) {
            ctx->pc = 0x109850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109850;
        }
    }
    ctx->pc = 0x109A6Cu;
label_109a6c:
    // 0x109a6c: 0x31af0400  andi        $t7, $t5, 0x400
    ctx->pc = 0x109a6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1024);
    // 0x109a70: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x109A70u;
    {
        const bool branch_taken_0x109a70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x109A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109A70u;
        // 0x109a74: 0x31af0800  andi        $t7, $t5, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x109a70) {
            ctx->pc = 0x109AA0u;
            goto label_109aa0;
        }
    }
    ctx->pc = 0x109A78u;
    // 0x109a78: 0x8e0e031c  lw          $t6, 0x31C($s0)
    ctx->pc = 0x109a78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x109a7c: 0x2dcf0007  sltiu       $t7, $t6, 0x7
    ctx->pc = 0x109a7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x109a80: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x109A80u;
    {
        const bool branch_taken_0x109a80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x109A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109A80u;
        // 0x109a84: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109a80) {
            ctx->pc = 0x109A8Cu;
            goto label_109a8c;
        }
    }
    ctx->pc = 0x109A88u;
    // 0x109a88: 0xae0f031c  sw          $t7, 0x31C($s0)
    ctx->pc = 0x109a88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 796), GPR_U32(ctx, 15));
label_109a8c:
    // 0x109a8c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x109a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x109a90: 0xc0423b0  jal         func_108EC0
    ctx->pc = 0x109A90u;
    SET_GPR_U32(ctx, 31, 0x109A98u);
    ctx->pc = 0x109A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109A90u;
    // 0x109a94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108EC0u, 0x109A90u, 0x109A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109A98u;
label_109a98:
    // 0x109a98: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x109A98u;
    {
        const bool branch_taken_0x109a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109A98u;
        // 0x109a9c: 0x8e0b00ec  lw          $t3, 0xEC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109a98) {
            ctx->pc = 0x109850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109850;
        }
    }
    ctx->pc = 0x109AA0u;
label_109aa0:
    // 0x109aa0: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x109AA0u;
    {
        const bool branch_taken_0x109aa0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x109AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109AA0u;
        // 0x109aa4: 0x31af2000  andi        $t7, $t5, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x109aa0) {
            ctx->pc = 0x109AD0u;
            goto label_109ad0;
        }
    }
    ctx->pc = 0x109AA8u;
    // 0x109aa8: 0x8e0e031c  lw          $t6, 0x31C($s0)
    ctx->pc = 0x109aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x109aac: 0x2dcf0004  sltiu       $t7, $t6, 0x4
    ctx->pc = 0x109aacu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x109ab0: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x109AB0u;
    {
        const bool branch_taken_0x109ab0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x109AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109AB0u;
        // 0x109ab4: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109ab0) {
            ctx->pc = 0x109ABCu;
            goto label_109abc;
        }
    }
    ctx->pc = 0x109AB8u;
    // 0x109ab8: 0xae0f031c  sw          $t7, 0x31C($s0)
    ctx->pc = 0x109ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 796), GPR_U32(ctx, 15));
label_109abc:
    // 0x109abc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x109abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x109ac0: 0xc042468  jal         func_1091A0
    ctx->pc = 0x109AC0u;
    SET_GPR_U32(ctx, 31, 0x109AC8u);
    ctx->pc = 0x109AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109AC0u;
    // 0x109ac4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1091A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1091A0u, 0x109AC0u, 0x109AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109AC8u;
label_109ac8:
    // 0x109ac8: 0x1000ff61  b           . + 4 + (-0x9F << 2)
    ctx->pc = 0x109AC8u;
    {
        const bool branch_taken_0x109ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109AC8u;
        // 0x109acc: 0x8e0b00ec  lw          $t3, 0xEC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109ac8) {
            ctx->pc = 0x109850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109850;
        }
    }
    ctx->pc = 0x109AD0u;
label_109ad0:
    // 0x109ad0: 0x55e0ff5f  bnel        $t7, $zero, . + 4 + (-0xA1 << 2)
    ctx->pc = 0x109AD0u;
    {
        const bool branch_taken_0x109ad0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x109ad0) {
            ctx->pc = 0x109AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109AD0u;
            // 0x109ad4: 0x8e0b00ec  lw          $t3, 0xEC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x109850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109850;
        }
    }
    ctx->pc = 0x109AD8u;
    // 0x109ad8: 0x31af0040  andi        $t7, $t5, 0x40
    ctx->pc = 0x109ad8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)64);
    // 0x109adc: 0x51e0ff5c  beql        $t7, $zero, . + 4 + (-0xA4 << 2)
    ctx->pc = 0x109ADCu;
    {
        const bool branch_taken_0x109adc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x109adc) {
            ctx->pc = 0x109AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x109ADCu;
            // 0x109ae0: 0x8e0b00ec  lw          $t3, 0xEC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x109850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109850;
        }
    }
    ctx->pc = 0x109AE4u;
    // 0x109ae4: 0xc041f26  jal         func_107C98
    ctx->pc = 0x109AE4u;
    SET_GPR_U32(ctx, 31, 0x109AECu);
    ctx->pc = 0x109AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109AE4u;
    // 0x109ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107C98u, 0x109AE4u, 0x109AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109AECu;
label_109aec:
    // 0x109aec: 0x1000ff58  b           . + 4 + (-0xA8 << 2)
    ctx->pc = 0x109AECu;
    {
        const bool branch_taken_0x109aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109AECu;
        // 0x109af0: 0x8e0b00ec  lw          $t3, 0xEC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109aec) {
            ctx->pc = 0x109850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109850;
        }
    }
    ctx->pc = 0x109AF4u;
    // 0x109af4: 0x0  nop
    ctx->pc = 0x109af4u;
    // NOP
label_109af8:
    // 0x109af8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x109af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x109afc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x109afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x109b00: 0x8c8f0314  lw          $t7, 0x314($a0)
    ctx->pc = 0x109b00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 788)));
    // 0x109b04: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x109b04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x109b08: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x109b08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x109b0c: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x109B0Cu;
    {
        const bool branch_taken_0x109b0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x109B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109B0Cu;
        // 0x109b10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109b0c) {
            ctx->pc = 0x109B4Cu;
            goto label_109b4c;
        }
    }
    ctx->pc = 0x109B14u;
    // 0x109b14: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109b14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x109b18: 0x25ef9dcc  addiu       $t7, $t7, -0x6234
    ctx->pc = 0x109b18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942156));
    // 0x109b1c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x109b1cu;
    { uint32_t bits = FAST_READ32(0x379DCCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x109b20: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x109b20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x109b24: 0xe48000d8  swc1        $f0, 0xD8($a0)
    ctx->pc = 0x109b24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 216), bits); }
    // 0x109b28: 0x25ef9dd0  addiu       $t7, $t7, -0x6230
    ctx->pc = 0x109b28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942160));
    // 0x109b2c: 0xe48000d0  swc1        $f0, 0xD0($a0)
    ctx->pc = 0x109b2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 208), bits); }
    // 0x109b30: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x109b30u;
    { uint32_t bits = FAST_READ32(0x379DD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x109b34: 0xe48000d4  swc1        $f0, 0xD4($a0)
    ctx->pc = 0x109b34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 212), bits); }
    // 0x109b38: 0x240f0661  addiu       $t7, $zero, 0x661
    ctx->pc = 0x109b38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1633));
    // 0x109b3c: 0xe48100dc  swc1        $f1, 0xDC($a0)
    ctx->pc = 0x109b3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 220), bits); }
    // 0x109b40: 0xac8f00e4  sw          $t7, 0xE4($a0)
    ctx->pc = 0x109b40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 15));
    // 0x109b44: 0x8041ef6  j           func_107BD8
    ctx->pc = 0x109B44u;
    ctx->pc = 0x109B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109B44u;
    // 0x109b48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107BD8u, 0x109B44u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x109B4Cu;
label_109b4c:
    // 0x109b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x109B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109B4Cu;
        // 0x109b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109B54u;
    // 0x109b54: 0x0  nop
    ctx->pc = 0x109b54u;
    // NOP
    ctx->pc = 0x109b58u;
}

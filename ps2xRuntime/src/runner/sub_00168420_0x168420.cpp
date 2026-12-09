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

// Function: sub_00168420
// Address: 0x168420 - 0x1685c0
void sub_00168420_0x168420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168420_0x168420");
#endif

    switch (ctx->pc) {
        case 0x168470u: goto label_168470;
        case 0x168478u: goto label_168478;
        case 0x168484u: goto label_168484;
        case 0x16848cu: goto label_16848c;
        case 0x168498u: goto label_168498;
        case 0x168550u: goto label_168550;
        default: break;
    }

    ctx->pc = 0x168420u;

    // 0x168420: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x168420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x168424: 0xe7b40038  swc1        $f20, 0x38($sp)
    ctx->pc = 0x168424u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x168428: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x168428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16842c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x16842cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x168430: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x168430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x168434: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x168434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x168438: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x168438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16843c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16843cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x168440: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x168440u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168444: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x168444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x168448: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x168448u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16844c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x16844cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x168450: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x168450u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168454: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x168454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x168458: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x168458u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16845c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16845cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168460: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x168460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168464: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x168464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x168468: 0xc059508  jal         func_165420
    ctx->pc = 0x168468u;
    SET_GPR_U32(ctx, 31, 0x168470u);
    ctx->pc = 0x16846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168468u;
    // 0x16846c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x168468u, 0x168470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168470u;
label_168470:
    // 0x168470: 0xc05950e  jal         func_165438
    ctx->pc = 0x168470u;
    SET_GPR_U32(ctx, 31, 0x168478u);
    ctx->pc = 0x168474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168470u;
    // 0x168474: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x168470u, 0x168478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168478u;
label_168478:
    // 0x168478: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x168478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16847c: 0xc05951e  jal         func_165478
    ctx->pc = 0x16847Cu;
    SET_GPR_U32(ctx, 31, 0x168484u);
    ctx->pc = 0x168480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16847Cu;
    // 0x168480: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x16847Cu, 0x168484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168484u;
label_168484:
    // 0x168484: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x168484u;
    SET_GPR_U32(ctx, 31, 0x16848Cu);
    ctx->pc = 0x168488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168484u;
    // 0x168488: 0xc66c0000  lwc1        $f12, 0x0($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x168484u, 0x16848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16848Cu;
label_16848c:
    // 0x16848c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16848cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168490: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x168490u;
    SET_GPR_U32(ctx, 31, 0x168498u);
    ctx->pc = 0x168494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168490u;
    // 0x168494: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x168490u, 0x168498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168498u;
label_168498:
    // 0x168498: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x168498u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x16849c: 0x25ce7988  addiu       $t6, $t6, 0x7988
    ctx->pc = 0x16849cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 31112));
    // 0x1684a0: 0x8dcf00c0  lw          $t7, 0xC0($t6)
    ctx->pc = 0x1684a0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A48u));
    // 0x1684a4: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x1684a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x1684a8: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1684A8u;
    {
        const bool branch_taken_0x1684a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1684ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1684A8u;
        // 0x1684ac: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1684a8) {
            ctx->pc = 0x168528u;
            goto label_168528;
        }
    }
    ctx->pc = 0x1684B0u;
    // 0x1684b0: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x1684b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x1684b4: 0x31af2000  andi        $t7, $t5, 0x2000
    ctx->pc = 0x1684b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)8192);
    // 0x1684b8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1684B8u;
    {
        const bool branch_taken_0x1684b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1684BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1684B8u;
        // 0x1684bc: 0x31af8000  andi        $t7, $t5, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1684b8) {
            ctx->pc = 0x1684D8u;
            goto label_1684d8;
        }
    }
    ctx->pc = 0x1684C0u;
    // 0x1684c0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1684c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1684c4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1684c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1684c8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1684c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1684cc: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1684ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1684d0: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x1684d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x1684d4: 0x31af8000  andi        $t7, $t5, 0x8000
    ctx->pc = 0x1684d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
label_1684d8:
    // 0x1684d8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1684D8u;
    {
        const bool branch_taken_0x1684d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1684DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1684D8u;
        // 0x1684dc: 0x31af4000  andi        $t7, $t5, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1684d8) {
            ctx->pc = 0x1684F8u;
            goto label_1684f8;
        }
    }
    ctx->pc = 0x1684E0u;
    // 0x1684e0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1684e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1684e4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1684e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1684e8: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x1684e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x1684ec: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x1684ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1684f0: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x1684f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x1684f4: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1684f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
label_1684f8:
    // 0x1684f8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1684F8u;
    {
        const bool branch_taken_0x1684f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1684FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1684F8u;
        // 0x1684fc: 0x31af1000  andi        $t7, $t5, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1684f8) {
            ctx->pc = 0x168514u;
            goto label_168514;
        }
    }
    ctx->pc = 0x168500u;
    // 0x168500: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x168500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x168504: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x168504u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x168508: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x168508u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x16850c: 0x8dcd00c8  lw          $t5, 0xC8($t6)
    ctx->pc = 0x16850cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x168510: 0x31af1000  andi        $t7, $t5, 0x1000
    ctx->pc = 0x168510u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4096);
label_168514:
    // 0x168514: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x168514u;
    {
        const bool branch_taken_0x168514 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x168518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168514u;
        // 0x168518: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168514) {
            ctx->pc = 0x168528u;
            goto label_168528;
        }
    }
    ctx->pc = 0x16851Cu;
    // 0x16851c: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x16851cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x168520: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x168520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x168524: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x168524u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_168528:
    // 0x168528: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x168528u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16852c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16852cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x168530: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x168530u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x168534: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x168534u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x168538: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x168538u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16853c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16853cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x168540: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x168540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x168544: 0xc7b40038  lwc1        $f20, 0x38($sp)
    ctx->pc = 0x168544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x168548: 0x3e00008  jr          $ra
    ctx->pc = 0x168548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168548u;
        // 0x16854c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168550u;
label_168550:
    // 0x168550: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x168550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x168554: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x168554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x168558: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x168558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16855c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x16855cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x168560: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x168560u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x168564: 0xe4a20008  swc1        $f2, 0x8($a1)
    ctx->pc = 0x168564u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x168568: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x168568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16856c: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x16856cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x168570: 0xc4820018  lwc1        $f2, 0x18($a0)
    ctx->pc = 0x168570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x168574: 0xe4a00010  swc1        $f0, 0x10($a1)
    ctx->pc = 0x168574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x168578: 0xe4a10014  swc1        $f1, 0x14($a1)
    ctx->pc = 0x168578u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x16857c: 0xe4a20018  swc1        $f2, 0x18($a1)
    ctx->pc = 0x16857cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x168580: 0xc4800034  lwc1        $f0, 0x34($a0)
    ctx->pc = 0x168580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x168584: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x168584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x168588: 0xc4820020  lwc1        $f2, 0x20($a0)
    ctx->pc = 0x168588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16858c: 0xc4830024  lwc1        $f3, 0x24($a0)
    ctx->pc = 0x16858cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x168590: 0xc4840028  lwc1        $f4, 0x28($a0)
    ctx->pc = 0x168590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x168594: 0xc485002c  lwc1        $f5, 0x2C($a0)
    ctx->pc = 0x168594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x168598: 0xc4860030  lwc1        $f6, 0x30($a0)
    ctx->pc = 0x168598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x16859c: 0xe4a00034  swc1        $f0, 0x34($a1)
    ctx->pc = 0x16859cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 52), bits); }
    // 0x1685a0: 0xe4a1001c  swc1        $f1, 0x1C($a1)
    ctx->pc = 0x1685a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x1685a4: 0xe4a20020  swc1        $f2, 0x20($a1)
    ctx->pc = 0x1685a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
    // 0x1685a8: 0xe4a30024  swc1        $f3, 0x24($a1)
    ctx->pc = 0x1685a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
    // 0x1685ac: 0xe4a40028  swc1        $f4, 0x28($a1)
    ctx->pc = 0x1685acu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
    // 0x1685b0: 0xe4a5002c  swc1        $f5, 0x2C($a1)
    ctx->pc = 0x1685b0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 44), bits); }
    // 0x1685b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1685B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1685B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1685B4u;
        // 0x1685b8: 0xe4a60030  swc1        $f6, 0x30($a1) (Delay Slot)
        { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1685B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1685BCu;
    // 0x1685bc: 0x0  nop
    ctx->pc = 0x1685bcu;
    // NOP
    ctx->pc = 0x1685c0u;
}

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

// Function: sub_0011B330
// Address: 0x11b330 - 0x11b3d8
void sub_0011B330_0x11b330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B330_0x11b330");
#endif

    switch (ctx->pc) {
        case 0x11b378u: goto label_11b378;
        case 0x11b380u: goto label_11b380;
        case 0x11b3b8u: goto label_11b3b8;
        default: break;
    }

    ctx->pc = 0x11b330u;

    // 0x11b330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11b330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11b334: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11b334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11b338: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11b338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11b33c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11b33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11b340: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11b340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b344: 0x8c8f0338  lw          $t7, 0x338($a0)
    ctx->pc = 0x11b344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 824)));
    // 0x11b348: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11b348u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11b34c: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B34Cu;
    {
        const bool branch_taken_0x11b34c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B34Cu;
        // 0x11b350: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b34c) {
            ctx->pc = 0x11B364u;
            goto label_11b364;
        }
    }
    ctx->pc = 0x11B354u;
    // 0x11b354: 0x8c8f0874  lw          $t7, 0x874($a0)
    ctx->pc = 0x11b354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2164)));
    // 0x11b358: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x11b358u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x11b35c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B35Cu;
    {
        const bool branch_taken_0x11b35c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b35c) {
            ctx->pc = 0x11B378u;
            goto label_11b378;
        }
    }
    ctx->pc = 0x11B364u;
label_11b364:
    // 0x11b364: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11b364u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11b368: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11b368u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11b36c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11b36cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11b370: 0x8046fd8  j           func_11BF60
    ctx->pc = 0x11B370u;
    ctx->pc = 0x11B374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B370u;
    // 0x11b374: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF60u, 0x11B370u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x11B378u;
label_11b378:
    // 0x11b378: 0xc045946  jal         func_116518
    ctx->pc = 0x11B378u;
    SET_GPR_U32(ctx, 31, 0x11B380u);
    ctx->pc = 0x116518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116518u, 0x11B378u, 0x11B380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B380u;
label_11b380:
    // 0x11b380: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11b380u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11b384: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11b384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11b388: 0x22f7018  mult        $t6, $s1, $t7
    ctx->pc = 0x11b388u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11b38c: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x11b38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x11b390: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11B390u;
    {
        const bool branch_taken_0x11b390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B390u;
        // 0x11b394: 0x24846858  addiu       $a0, $a0, 0x6858 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b390) {
            ctx->pc = 0x11B3B8u;
            goto label_11b3b8;
        }
    }
    ctx->pc = 0x11B398u;
    // 0x11b398: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x11b398u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x11b39c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11b39cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11b3a0: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x11b3a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x11b3a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11b3a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11b3a8: 0xadcf0310  sw          $t7, 0x310($t6)
    ctx->pc = 0x11b3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 784), GPR_U32(ctx, 15));
    // 0x11b3ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11b3acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11b3b0: 0x80594ae  j           func_1652B8
    ctx->pc = 0x11B3B0u;
    ctx->pc = 0x11B3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B3B0u;
    // 0x11b3b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x11B3B8u;
label_11b3b8:
    // 0x11b3b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b3bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11b3bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11b3c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11b3c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b3c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11b3c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11b3c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11b3c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11b3cc: 0x8046f2e  j           func_11BCB8
    ctx->pc = 0x11B3CCu;
    ctx->pc = 0x11B3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B3CCu;
    // 0x11b3d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCB8u, 0x11B3CCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x11B3D4u;
    // 0x11b3d4: 0x0  nop
    ctx->pc = 0x11b3d4u;
    // NOP
    ctx->pc = 0x11b3d8u;
}

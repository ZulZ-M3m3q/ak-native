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

// Function: sub_0014B770
// Address: 0x14b770 - 0x14b818
void sub_0014B770_0x14b770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B770_0x14b770");
#endif

    switch (ctx->pc) {
        case 0x14b798u: goto label_14b798;
        case 0x14b7acu: goto label_14b7ac;
        case 0x14b7ccu: goto label_14b7cc;
        case 0x14b7f8u: goto label_14b7f8;
        case 0x14b800u: goto label_14b800;
        default: break;
    }

    ctx->pc = 0x14b770u;

    // 0x14b770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14b770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14b774: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x14b774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b778: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14b778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14b77c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x14b77cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x14b780: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14b780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14b784: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x14b784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x14b788: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14b788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14b78c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x14b78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14b790: 0xc059b40  jal         func_166D00
    ctx->pc = 0x14B790u;
    SET_GPR_U32(ctx, 31, 0x14B798u);
    ctx->pc = 0x14B794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B790u;
    // 0x14b794: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x14B790u, 0x14B798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B798u;
label_14b798:
    // 0x14b798: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14b798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b79c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x14B79Cu;
    {
        const bool branch_taken_0x14b79c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B79Cu;
        // 0x14b7a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b79c) {
            ctx->pc = 0x14B800u;
            goto label_14b800;
        }
    }
    ctx->pc = 0x14B7A4u;
    // 0x14b7a4: 0xc05a328  jal         func_168CA0
    ctx->pc = 0x14B7A4u;
    SET_GPR_U32(ctx, 31, 0x14B7ACu);
    ctx->pc = 0x14B7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B7A4u;
    // 0x14b7a8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168CA0u, 0x14B7A4u, 0x14B7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B7ACu;
label_14b7ac:
    // 0x14b7ac: 0x960e0006  lhu         $t6, 0x6($s0)
    ctx->pc = 0x14b7acu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x14b7b0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x14b7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x14b7b4: 0x25ef0890  addiu       $t7, $t7, 0x890
    ctx->pc = 0x14b7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2192));
    // 0x14b7b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14b7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b7bc: 0x35ce0001  ori         $t6, $t6, 0x1
    ctx->pc = 0x14b7bcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
    // 0x14b7c0: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x14b7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
    // 0x14b7c4: 0xc052c54  jal         func_14B150
    ctx->pc = 0x14B7C4u;
    SET_GPR_U32(ctx, 31, 0x14B7CCu);
    ctx->pc = 0x14B7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B7C4u;
    // 0x14b7c8: 0xa60e0006  sh          $t6, 0x6($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B150u, 0x14B7C4u, 0x14B7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B7CCu;
label_14b7cc:
    // 0x14b7cc: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x14b7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x14b7d0: 0x260401d8  addiu       $a0, $s0, 0x1D8
    ctx->pc = 0x14b7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 472));
    // 0x14b7d4: 0x25efb1d8  addiu       $t7, $t7, -0x4E28
    ctx->pc = 0x14b7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947288));
    // 0x14b7d8: 0xae0f001c  sw          $t7, 0x1C($s0)
    ctx->pc = 0x14b7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 15));
    // 0x14b7dc: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x14b7dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x14b7e0: 0x25efb330  addiu       $t7, $t7, -0x4CD0
    ctx->pc = 0x14b7e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947632));
    // 0x14b7e4: 0xae0f0024  sw          $t7, 0x24($s0)
    ctx->pc = 0x14b7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 15));
    // 0x14b7e8: 0x3c0f0015  lui         $t7, 0x15
    ctx->pc = 0x14b7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)21 << 16));
    // 0x14b7ec: 0x25efb758  addiu       $t7, $t7, -0x48A8
    ctx->pc = 0x14b7ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948696));
    // 0x14b7f0: 0xc052f62  jal         func_14BD88
    ctx->pc = 0x14B7F0u;
    SET_GPR_U32(ctx, 31, 0x14B7F8u);
    ctx->pc = 0x14B7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B7F0u;
    // 0x14b7f4: 0xae0f0020  sw          $t7, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD88u, 0x14B7F0u, 0x14B7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B7F8u;
label_14b7f8:
    // 0x14b7f8: 0xc052e36  jal         func_14B8D8
    ctx->pc = 0x14B7F8u;
    SET_GPR_U32(ctx, 31, 0x14B800u);
    ctx->pc = 0x14B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B7F8u;
    // 0x14b7fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D8u, 0x14B7F8u, 0x14B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B800u;
label_14b800:
    // 0x14b800: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x14b800u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b804: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14b804u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b808: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14b808u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14b80c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14b80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b810: 0x3e00008  jr          $ra
    ctx->pc = 0x14B810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B810u;
        // 0x14b814: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B818u;
}

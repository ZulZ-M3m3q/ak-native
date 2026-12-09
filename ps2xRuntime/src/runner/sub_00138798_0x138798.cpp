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

// Function: sub_00138798
// Address: 0x138798 - 0x138878
void sub_00138798_0x138798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138798_0x138798");
#endif

    switch (ctx->pc) {
        case 0x1387d0u: goto label_1387d0;
        case 0x1387e4u: goto label_1387e4;
        case 0x1387ecu: goto label_1387ec;
        case 0x138840u: goto label_138840;
        case 0x138854u: goto label_138854;
        case 0x13885cu: goto label_13885c;
        default: break;
    }

    ctx->pc = 0x138798u;

    // 0x138798: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x138798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13879c: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x13879cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1387a0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1387a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1387a4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1387a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1387a8: 0x25ef65f8  addiu       $t7, $t7, 0x65F8
    ctx->pc = 0x1387a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26104));
    // 0x1387ac: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1387acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1387b0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1387b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1387b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1387b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1387b8: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x1387b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x1387bc: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x1387bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1387c0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1387c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1387c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1387c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1387c8: 0xc04dd58  jal         func_137560
    ctx->pc = 0x1387C8u;
    SET_GPR_U32(ctx, 31, 0x1387D0u);
    ctx->pc = 0x1387CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1387C8u;
    // 0x1387cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x1387C8u, 0x1387D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1387D0u;
label_1387d0:
    // 0x1387d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1387d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1387d4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1387d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1387d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1387d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1387dc: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x1387DCu;
    SET_GPR_U32(ctx, 31, 0x1387E4u);
    ctx->pc = 0x1387E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1387DCu;
    // 0x1387e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x1387DCu, 0x1387E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1387E4u;
label_1387e4:
    // 0x1387e4: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x1387E4u;
    SET_GPR_U32(ctx, 31, 0x1387ECu);
    ctx->pc = 0x1387E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1387E4u;
    // 0x1387e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x1387E4u, 0x1387ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1387ECu;
label_1387ec:
    // 0x1387ec: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1387ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1387f0: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1387f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1387f4: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1387f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1387f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1387f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1387fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1387FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1387FCu;
        // 0x138800: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1387FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138804u;
    // 0x138804: 0x0  nop
    ctx->pc = 0x138804u;
    // NOP
    // 0x138808: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x138808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13880c: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x13880cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x138810: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x138810u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x138814: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x138814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x138818: 0x25ef65f8  addiu       $t7, $t7, 0x65F8
    ctx->pc = 0x138818u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26104));
    // 0x13881c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x13881cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x138820: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x138820u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x138824: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x138824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138828: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x138828u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x13882c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x13882cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x138830: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x138830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x138834: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x138834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138838: 0xc04dd58  jal         func_137560
    ctx->pc = 0x138838u;
    SET_GPR_U32(ctx, 31, 0x138840u);
    ctx->pc = 0x13883Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138838u;
    // 0x13883c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x138838u, 0x138840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138840u;
label_138840:
    // 0x138840: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x138840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138844: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x138844u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138848: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x138848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13884c: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x13884Cu;
    SET_GPR_U32(ctx, 31, 0x138854u);
    ctx->pc = 0x138850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13884Cu;
    // 0x138850: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x13884Cu, 0x138854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138854u;
label_138854:
    // 0x138854: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x138854u;
    SET_GPR_U32(ctx, 31, 0x13885Cu);
    ctx->pc = 0x138858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138854u;
    // 0x138858: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x138854u, 0x13885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13885Cu;
label_13885c:
    // 0x13885c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x13885cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x138860: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x138860u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x138864: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x138864u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x138868: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x138868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13886c: 0x3e00008  jr          $ra
    ctx->pc = 0x13886Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13886Cu;
        // 0x138870: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13886Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138874u;
    // 0x138874: 0x0  nop
    ctx->pc = 0x138874u;
    // NOP
    ctx->pc = 0x138878u;
}

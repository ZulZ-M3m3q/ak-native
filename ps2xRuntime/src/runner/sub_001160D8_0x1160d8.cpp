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

// Function: sub_001160D8
// Address: 0x1160d8 - 0x116170
void sub_001160D8_0x1160d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001160D8_0x1160d8");
#endif

    switch (ctx->pc) {
        case 0x116114u: goto label_116114;
        case 0x116140u: goto label_116140;
        default: break;
    }

    ctx->pc = 0x1160d8u;

    // 0x1160d8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1160d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1160dc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1160dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1160e0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1160e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1160e4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1160e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1160e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1160e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1160ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1160ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1160f0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1160f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1160f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1160f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1160f8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1160f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1160fc: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1160fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x116100: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x116100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x116104: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x116104u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116108: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x116108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11610c: 0xc045a2e  jal         func_1168B8
    ctx->pc = 0x11610Cu;
    SET_GPR_U32(ctx, 31, 0x116114u);
    ctx->pc = 0x116110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11610Cu;
    // 0x116110: 0x25f000c0  addiu       $s0, $t7, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1168B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1168B8u, 0x11610Cu, 0x116114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116114u;
label_116114:
    // 0x116114: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x116114u;
    {
        const bool branch_taken_0x116114 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x116114) {
            ctx->pc = 0x116118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116114u;
            // 0x116118: 0x8e020090  lw          $v0, 0x90($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11611Cu;
            goto label_11611c;
        }
    }
    ctx->pc = 0x11611Cu;
label_11611c:
    // 0x11611c: 0x920f01f0  lbu         $t7, 0x1F0($s0)
    ctx->pc = 0x11611cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 496)));
    // 0x116120: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x116120u;
    {
        const bool branch_taken_0x116120 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x116124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116120u;
        // 0x116124: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116120) {
            ctx->pc = 0x116150u;
            goto label_116150;
        }
    }
    ctx->pc = 0x116128u;
    // 0x116128: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x116128u;
    {
        const bool branch_taken_0x116128 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x11612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116128u;
        // 0x11612c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116128) {
            ctx->pc = 0x116154u;
            goto label_116154;
        }
    }
    ctx->pc = 0x116130u;
    // 0x116130: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x116130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116134: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x116134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116138: 0xc0458ca  jal         func_116328
    ctx->pc = 0x116138u;
    SET_GPR_U32(ctx, 31, 0x116140u);
    ctx->pc = 0x11613Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116138u;
    // 0x11613c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116328u, 0x116138u, 0x116140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116140u;
label_116140:
    // 0x116140: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x116140u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x116144: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x116144u;
    {
        const bool branch_taken_0x116144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116144u;
        // 0x116148: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116144) {
            ctx->pc = 0x116150u;
            goto label_116150;
        }
    }
    ctx->pc = 0x11614Cu;
    // 0x11614c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x11614cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_116150:
    // 0x116150: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x116150u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_116154:
    // 0x116154: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x116154u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116158: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x116158u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11615c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11615cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x116160: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x116160u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x116164: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x116164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x116168: 0x3e00008  jr          $ra
    ctx->pc = 0x116168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116168u;
        // 0x11616c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116170u;
}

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

// Function: sub_0023E518
// Address: 0x23e518 - 0x23e5c0
void sub_0023E518_0x23e518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E518_0x23e518");
#endif

    switch (ctx->pc) {
        case 0x23e54cu: goto label_23e54c;
        case 0x23e554u: goto label_23e554;
        case 0x23e568u: goto label_23e568;
        case 0x23e59cu: goto label_23e59c;
        case 0x23e5a8u: goto label_23e5a8;
        case 0x23e5b8u: goto label_23e5b8;
        default: break;
    }

    ctx->pc = 0x23e518u;

    // 0x23e518: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23e518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23e51c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e51cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23e520: 0x908f000c  lbu         $t7, 0xC($a0)
    ctx->pc = 0x23e520u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x23e524: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x23E524u;
    {
        const bool branch_taken_0x23e524 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E524u;
        // 0x23e528: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e524) {
            ctx->pc = 0x23E568u;
            goto label_23e568;
        }
    }
    ctx->pc = 0x23E52Cu;
    // 0x23e52c: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x23e52cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x23e530: 0x91edbdb4  lbu         $t5, -0x424C($t7)
    ctx->pc = 0x23e530u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
    // 0x23e534: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23e534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e538: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23e538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e53c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x23e53cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x23e540: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x23e540u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x23e544: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x23e544u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x23e548: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x23e548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_23e54c:
    // 0x23e54c: 0xc080e0e  jal         func_203838
    ctx->pc = 0x23E54Cu;
    SET_GPR_U32(ctx, 31, 0x23E554u);
    ctx->pc = 0x203838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203838u, 0x23E54Cu, 0x23E554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E554u;
label_23e554:
    // 0x23e554: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x23e554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x23e558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e55c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x23e55cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x23e560: 0x3e00008  jr          $ra
    ctx->pc = 0x23E560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E560u;
        // 0x23e564: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E568u;
label_23e568:
    // 0x23e568: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x23e568u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x23e56c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x23e56cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23e570: 0x15cf000d  bne         $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x23E570u;
    {
        const bool branch_taken_0x23e570 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x23E574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E570u;
        // 0x23e574: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e570) {
            ctx->pc = 0x23E5A8u;
            goto label_23e5a8;
        }
    }
    ctx->pc = 0x23E578u;
    // 0x23e578: 0x8c8c001c  lw          $t4, 0x1C($a0)
    ctx->pc = 0x23e578u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x23e57c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x23e57cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x23e580: 0x91cdbdb4  lbu         $t5, -0x424C($t6)
    ctx->pc = 0x23e580u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x37BDB4u));
    // 0x23e584: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x23e584u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x23e588: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x23e588u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x23e58c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x23e58cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x23e590: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x23e590u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x23e594: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x23e594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x23e598: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23e598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23e59c:
    // 0x23e59c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23e59cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e5a0: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x23E5A0u;
    {
        const bool branch_taken_0x23e5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E5A0u;
        // 0x23e5a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e5a0) {
            ctx->pc = 0x23E54Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e54c;
        }
    }
    ctx->pc = 0x23E5A8u;
label_23e5a8:
    // 0x23e5a8: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x23e5a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23e5ac: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x23e5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23e5b0: 0xc05af28  jal         func_16BCA0
    ctx->pc = 0x23E5B0u;
    SET_GPR_U32(ctx, 31, 0x23E5B8u);
    ctx->pc = 0x23E5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E5B0u;
    // 0x23e5b4: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x23E5B0u, 0x23E5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E5B8u;
label_23e5b8:
    // 0x23e5b8: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x23E5B8u;
    {
        const bool branch_taken_0x23e5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E5B8u;
        // 0x23e5bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e5b8) {
            ctx->pc = 0x23E59Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e59c;
        }
    }
    ctx->pc = 0x23E5C0u;
}

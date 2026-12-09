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

// Function: sub_001876E8
// Address: 0x1876e8 - 0x187780
void sub_001876E8_0x1876e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001876E8_0x1876e8");
#endif

    switch (ctx->pc) {
        case 0x1876f8u: goto label_1876f8;
        case 0x187700u: goto label_187700;
        case 0x187708u: goto label_187708;
        case 0x187718u: goto label_187718;
        case 0x187730u: goto label_187730;
        case 0x187738u: goto label_187738;
        case 0x18773cu: goto label_18773c;
        case 0x187758u: goto label_187758;
        default: break;
    }

    ctx->pc = 0x1876e8u;

label_1876e8:
    // 0x1876e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1876e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1876ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1876ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1876f0: 0xc061204  jal         func_184810
    ctx->pc = 0x1876F0u;
    SET_GPR_U32(ctx, 31, 0x1876F8u);
    ctx->pc = 0x184810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184810u, 0x1876F0u, 0x1876F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1876F8u;
label_1876f8:
    // 0x1876f8: 0xc061de0  jal         func_187780
    ctx->pc = 0x1876F8u;
    SET_GPR_U32(ctx, 31, 0x187700u);
    ctx->pc = 0x1876FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1876F8u;
    // 0x1876fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187780u, 0x1876F8u, 0x187700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187700u;
label_187700:
    // 0x187700: 0xc062a34  jal         func_18A8D0
    ctx->pc = 0x187700u;
    SET_GPR_U32(ctx, 31, 0x187708u);
    ctx->pc = 0x18A8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A8D0u, 0x187700u, 0x187708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187708u;
label_187708:
    // 0x187708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x187708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18770c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18770cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187710: 0x3e00008  jr          $ra
    ctx->pc = 0x187710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187710u;
        // 0x187714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187718u;
label_187718:
    // 0x187718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x187718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18771c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18771cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x187720: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x187720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x187724: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x187724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x187728: 0xc061204  jal         func_184810
    ctx->pc = 0x187728u;
    SET_GPR_U32(ctx, 31, 0x187730u);
    ctx->pc = 0x18772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187728u;
    // 0x18772c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184810u, 0x187728u, 0x187730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187730u;
label_187730:
    // 0x187730: 0xc061dba  jal         func_1876E8
    ctx->pc = 0x187730u;
    SET_GPR_U32(ctx, 31, 0x187738u);
    ctx->pc = 0x187734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187730u;
    // 0x187734: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1876E8u;
    goto label_1876e8;
    ctx->pc = 0x187738u;
label_187738:
    // 0x187738: 0x2117817  dsrav       $t7, $s1, $s0
    ctx->pc = 0x187738u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 17) >> (GPR_U32(ctx, 16) & 0x3F));
label_18773c:
    // 0x18773c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x18773cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x187740: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x187740u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x187744: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x187744u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x187748: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x187748u;
    {
        const bool branch_taken_0x187748 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187748u;
        // 0x18774c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187748) {
            ctx->pc = 0x187758u;
            goto label_187758;
        }
    }
    ctx->pc = 0x187750u;
    // 0x187750: 0xc061ff6  jal         func_187FD8
    ctx->pc = 0x187750u;
    SET_GPR_U32(ctx, 31, 0x187758u);
    ctx->pc = 0x187754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187750u;
    // 0x187754: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187FD8u, 0x187750u, 0x187758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187758u;
label_187758:
    // 0x187758: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x187758u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18775c: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x18775cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x187760: 0x55e0fff6  bnel        $t7, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x187760u;
    {
        const bool branch_taken_0x187760 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x187760) {
            ctx->pc = 0x187764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x187760u;
            // 0x187764: 0x2117817  dsrav       $t7, $s1, $s0 (Delay Slot)
            SET_GPR_S64(ctx, 15, GPR_S64(ctx, 17) >> (GPR_U32(ctx, 16) & 0x3F));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18773Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18773c;
        }
    }
    ctx->pc = 0x187768u;
    // 0x187768: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x187768u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18776c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18776cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187770: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x187770u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x187774: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x187774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187778: 0x3e00008  jr          $ra
    ctx->pc = 0x187778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187778u;
        // 0x18777c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187780u;
}

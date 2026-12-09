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

// Function: sub_0015F6D4
// Address: 0x15f6d4 - 0x15f744
void sub_0015F6D4_0x15f6d4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F6D4_0x15f6d4");
#endif

    switch (ctx->pc) {
        case 0x15f6f4u: goto label_15f6f4;
        case 0x15f708u: goto label_15f708;
        case 0x15f71cu: goto label_15f71c;
        case 0x15f724u: goto label_15f724;
        default: break;
    }

    ctx->pc = 0x15f6d4u;

    // 0x15f6d4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15f6d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15f6d8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x15f6d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x15f6dc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x15f6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x15f6e0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15f6e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f6e4: 0xffc00000  sd          $zero, 0x0($fp)
    ctx->pc = 0x15f6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 0));
    // 0x15f6e8: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x15f6e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x15f6ec: 0xc0579b7  jal         func_15E6DC
    ctx->pc = 0x15F6ECu;
    SET_GPR_U32(ctx, 31, 0x15F6F4u);
    ctx->pc = 0x15F6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F6ECu;
    // 0x15f6f0: 0xa3cf0000  sb          $t7, 0x0($fp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E6DCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6DCu, 0x15F6ECu, 0x15F6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F6F4u;
label_15f6f4:
    // 0x15f6f4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f6f4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f6f8: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15f6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15f6fc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x15f6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f700: 0xc0577cd  jal         func_15DF34
    ctx->pc = 0x15F700u;
    SET_GPR_U32(ctx, 31, 0x15F708u);
    ctx->pc = 0x15F704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F700u;
    // 0x15f704: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DF34u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DF34u, 0x15F700u, 0x15F708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F708u;
label_15f708:
    // 0x15f708: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x15f708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15f70c: 0x2405009f  addiu       $a1, $zero, 0x9F
    ctx->pc = 0x15f70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    // 0x15f710: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x15f710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f714: 0xc0895ca  jal         func_225728
    ctx->pc = 0x15F714u;
    SET_GPR_U32(ctx, 31, 0x15F71Cu);
    ctx->pc = 0x15F718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F714u;
    // 0x15f718: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225728u, 0x15F714u, 0x15F71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F71Cu;
label_15f71c:
    // 0x15f71c: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x15F71Cu;
    SET_GPR_U32(ctx, 31, 0x15F724u);
    ctx->pc = 0x15F720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F71Cu;
    // 0x15f720: 0x8fc40010  lw          $a0, 0x10($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x15F71Cu, 0x15F724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F724u;
label_15f724:
    // 0x15f724: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15f724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15f728: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x15f728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x15f72c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15f72cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f730: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15f730u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f734: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x15f734u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15f738: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15f738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15f73c: 0x3e00008  jr          $ra
    ctx->pc = 0x15F73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F73Cu;
        // 0x15f740: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F744u;
}

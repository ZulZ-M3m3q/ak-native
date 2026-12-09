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

// Function: sub_0020B038
// Address: 0x20b038 - 0x20b120
void sub_0020B038_0x20b038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020B038_0x20b038");
#endif

    switch (ctx->pc) {
        case 0x20b068u: goto label_20b068;
        case 0x20b070u: goto label_20b070;
        case 0x20b088u: goto label_20b088;
        case 0x20b0a0u: goto label_20b0a0;
        case 0x20b0b0u: goto label_20b0b0;
        case 0x20b0c0u: goto label_20b0c0;
        case 0x20b0d0u: goto label_20b0d0;
        case 0x20b0e0u: goto label_20b0e0;
        case 0x20b0f0u: goto label_20b0f0;
        case 0x20b100u: goto label_20b100;
        case 0x20b110u: goto label_20b110;
        default: break;
    }

    ctx->pc = 0x20b038u;

    // 0x20b038: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20b038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20b03c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20b03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x20b040: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20b040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20b044: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20b044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b048: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20b048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20b04c: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x20b04cu;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x20b050: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x20b050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x20b054: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x20b054u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x20b058: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B058u;
    {
        const bool branch_taken_0x20b058 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b058) {
            ctx->pc = 0x20B068u;
            goto label_20b068;
        }
    }
    ctx->pc = 0x20B060u;
    // 0x20b060: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x20B060u;
    SET_GPR_U32(ctx, 31, 0x20B068u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x20B060u, 0x20B068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B068u;
label_20b068:
    // 0x20b068: 0xc082860  jal         func_20A180
    ctx->pc = 0x20B068u;
    SET_GPR_U32(ctx, 31, 0x20B070u);
    ctx->pc = 0x20B06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B068u;
    // 0x20b06c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A180u, 0x20B068u, 0x20B070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B070u;
label_20b070:
    // 0x20b070: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20b070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b074: 0xf  sync
    ctx->pc = 0x20b074u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x20b078: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20B078u;
    {
        const bool branch_taken_0x20b078 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B078u;
        // 0x20b07c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b078) {
            ctx->pc = 0x20B08Cu;
            goto label_20b08c;
        }
    }
    ctx->pc = 0x20B080u;
    // 0x20b080: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x20B080u;
    SET_GPR_U32(ctx, 31, 0x20B088u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x20B080u, 0x20B088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B088u;
label_20b088:
    // 0x20b088: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x20b088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20b08c:
    // 0x20b08c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20b08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20b090: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20b090u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20b094: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20b094u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b098: 0x3e00008  jr          $ra
    ctx->pc = 0x20B098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B098u;
        // 0x20b09c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B0A0u;
label_20b0a0:
    // 0x20b0a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20b0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20b0a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20b0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20b0a8: 0xc082870  jal         func_20A1C0
    ctx->pc = 0x20B0A8u;
    SET_GPR_U32(ctx, 31, 0x20B0B0u);
    ctx->pc = 0x20A1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1C0u, 0x20B0A8u, 0x20B0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B0B0u;
label_20b0b0:
    // 0x20b0b0: 0xf  sync
    ctx->pc = 0x20b0b0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x20b0b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20b0b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b0b8: 0x3e00008  jr          $ra
    ctx->pc = 0x20B0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B0B8u;
        // 0x20b0bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B0B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B0C0u;
label_20b0c0:
    // 0x20b0c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20b0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20b0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20b0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20b0c8: 0xc082874  jal         func_20A1D0
    ctx->pc = 0x20B0C8u;
    SET_GPR_U32(ctx, 31, 0x20B0D0u);
    ctx->pc = 0x20A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1D0u, 0x20B0C8u, 0x20B0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B0D0u;
label_20b0d0:
    // 0x20b0d0: 0xf  sync
    ctx->pc = 0x20b0d0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x20b0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20b0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x20B0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B0D8u;
        // 0x20b0dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B0E0u;
label_20b0e0:
    // 0x20b0e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20b0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20b0e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20b0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20b0e8: 0xc082878  jal         func_20A1E0
    ctx->pc = 0x20B0E8u;
    SET_GPR_U32(ctx, 31, 0x20B0F0u);
    ctx->pc = 0x20A1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1E0u, 0x20B0E8u, 0x20B0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B0F0u;
label_20b0f0:
    // 0x20b0f0: 0xf  sync
    ctx->pc = 0x20b0f0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x20b0f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20b0f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x20B0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B0F8u;
        // 0x20b0fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B100u;
label_20b100:
    // 0x20b100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20b100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20b104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20b104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20b108: 0xc08287c  jal         func_20A1F0
    ctx->pc = 0x20B108u;
    SET_GPR_U32(ctx, 31, 0x20B110u);
    ctx->pc = 0x20A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1F0u, 0x20B108u, 0x20B110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B110u;
label_20b110:
    // 0x20b110: 0xf  sync
    ctx->pc = 0x20b110u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x20b114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20b114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b118: 0x3e00008  jr          $ra
    ctx->pc = 0x20B118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B118u;
        // 0x20b11c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B120u;
}

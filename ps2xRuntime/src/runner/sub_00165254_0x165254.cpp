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

// Function: sub_00165254
// Address: 0x165254 - 0x1652b8
void sub_00165254_0x165254(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165254_0x165254");
#endif

    switch (ctx->pc) {
        case 0x16528cu: goto label_16528c;
        case 0x1652b0u: goto label_1652b0;
        default: break;
    }

    ctx->pc = 0x165254u;

    // 0x165254: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x165254u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x165258: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x165258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x16525c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16525cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x165260: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x165260u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165264: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x165264u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x165268: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x165268u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x16526c: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x16526cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x165270: 0x25ce74c0  addiu       $t6, $t6, 0x74C0
    ctx->pc = 0x165270u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 29888));
    // 0x165274: 0x8f8f9384  lw          $t7, -0x6C7C($gp)
    ctx->pc = 0x165274u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x165278: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x165278u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x16527c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x16527cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165280: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x165280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x165284: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x165284u;
    SET_GPR_U32(ctx, 31, 0x16528Cu);
    ctx->pc = 0x165288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165284u;
    // 0x165288: 0x8fc60004  lw          $a2, 0x4($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x165284u, 0x16528Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16528Cu;
label_16528c:
    // 0x16528c: 0x8f8e9384  lw          $t6, -0x6C7C($gp)
    ctx->pc = 0x16528cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x165290: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x165290u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x165294: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x165294u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x165298: 0xaf8f9384  sw          $t7, -0x6C7C($gp)
    ctx->pc = 0x165298u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939524), GPR_U32(ctx, 15));
    // 0x16529c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x16529cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1652a0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1652a0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1652a4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1652a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1652a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1652A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1652ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1652A8u;
        // 0x1652ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1652A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1652B0u;
label_1652b0:
    // 0x1652b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1652B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1652B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1652B0u;
        // 0x1652b4: 0xaf84a2b4  sw          $a0, -0x5D4C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943412), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1652B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1652B8u;
}

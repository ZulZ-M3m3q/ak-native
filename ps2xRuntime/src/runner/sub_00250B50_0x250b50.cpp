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

// Function: sub_00250B50
// Address: 0x250b50 - 0x250ba0
void sub_00250B50_0x250b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250B50_0x250b50");
#endif

    switch (ctx->pc) {
        case 0x250b7cu: goto label_250b7c;
        case 0x250b8cu: goto label_250b8c;
        default: break;
    }

    ctx->pc = 0x250b50u;

    // 0x250b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x250b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x250b54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x250b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x250b58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x250b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x250b5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250b5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250b60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250b64: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x250b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250b68: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x250b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250b6c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x250b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250b70: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x250b70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250b74: 0xc094478  jal         func_2511E0
    ctx->pc = 0x250B74u;
    SET_GPR_U32(ctx, 31, 0x250B7Cu);
    ctx->pc = 0x250B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250B74u;
    // 0x250b78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2511E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2511E0u, 0x250B74u, 0x250B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250B7Cu;
label_250b7c:
    // 0x250b7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250b80: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x250b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250b84: 0xc093590  jal         func_24D640
    ctx->pc = 0x250B84u;
    SET_GPR_U32(ctx, 31, 0x250B8Cu);
    ctx->pc = 0x250B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250B84u;
    // 0x250b88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x250B84u, 0x250B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250B8Cu;
label_250b8c:
    // 0x250b8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x250b8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250b90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x250b90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x250b94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250b98: 0x3e00008  jr          $ra
    ctx->pc = 0x250B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250B98u;
        // 0x250b9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250BA0u;
}

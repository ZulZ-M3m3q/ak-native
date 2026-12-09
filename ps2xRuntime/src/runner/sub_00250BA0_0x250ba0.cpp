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

// Function: sub_00250BA0
// Address: 0x250ba0 - 0x250bf0
void sub_00250BA0_0x250ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250BA0_0x250ba0");
#endif

    switch (ctx->pc) {
        case 0x250bccu: goto label_250bcc;
        case 0x250bdcu: goto label_250bdc;
        default: break;
    }

    ctx->pc = 0x250ba0u;

    // 0x250ba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x250ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x250ba4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x250ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x250ba8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x250ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x250bac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250bacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250bb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250bb4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x250bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250bb8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x250bb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250bbc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x250bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250bc0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x250bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250bc4: 0xc094478  jal         func_2511E0
    ctx->pc = 0x250BC4u;
    SET_GPR_U32(ctx, 31, 0x250BCCu);
    ctx->pc = 0x250BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250BC4u;
    // 0x250bc8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2511E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2511E0u, 0x250BC4u, 0x250BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250BCCu;
label_250bcc:
    // 0x250bcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250bd0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x250bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250bd4: 0xc093590  jal         func_24D640
    ctx->pc = 0x250BD4u;
    SET_GPR_U32(ctx, 31, 0x250BDCu);
    ctx->pc = 0x250BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250BD4u;
    // 0x250bd8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x250BD4u, 0x250BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250BDCu;
label_250bdc:
    // 0x250bdc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x250bdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250be0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x250be0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x250be4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250be8: 0x3e00008  jr          $ra
    ctx->pc = 0x250BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250BE8u;
        // 0x250bec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250BF0u;
}

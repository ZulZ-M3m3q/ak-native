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

// Function: sub_0013E338
// Address: 0x13e338 - 0x13e370
void sub_0013E338_0x13e338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E338_0x13e338");
#endif

    switch (ctx->pc) {
        case 0x13e34cu: goto label_13e34c;
        case 0x13e358u: goto label_13e358;
        default: break;
    }

    ctx->pc = 0x13e338u;

    // 0x13e338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e33c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13e33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13e340: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13e340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13e344: 0xc04f892  jal         func_13E248
    ctx->pc = 0x13E344u;
    SET_GPR_U32(ctx, 31, 0x13E34Cu);
    ctx->pc = 0x13E248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E248u, 0x13E344u, 0x13E34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E34Cu;
label_13e34c:
    // 0x13e34c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13e34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e350: 0xc04f8a4  jal         func_13E290
    ctx->pc = 0x13E350u;
    SET_GPR_U32(ctx, 31, 0x13E358u);
    ctx->pc = 0x13E354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E350u;
    // 0x13e354: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E290u, 0x13E350u, 0x13E358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E358u;
label_13e358:
    // 0x13e358: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x13e358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e35c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13e35cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e360: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13e360u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e364: 0x3e00008  jr          $ra
    ctx->pc = 0x13E364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E364u;
        // 0x13e368: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E36Cu;
    // 0x13e36c: 0x0  nop
    ctx->pc = 0x13e36cu;
    // NOP
    ctx->pc = 0x13e370u;
}

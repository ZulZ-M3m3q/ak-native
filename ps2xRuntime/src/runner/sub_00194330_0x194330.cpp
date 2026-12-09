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

// Function: sub_00194330
// Address: 0x194330 - 0x194358
void sub_00194330_0x194330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194330_0x194330");
#endif

    switch (ctx->pc) {
        case 0x194330u: goto label_194330;
        case 0x194334u: goto label_194334;
        case 0x194338u: goto label_194338;
        case 0x19433cu: goto label_19433c;
        case 0x194340u: goto label_194340;
        case 0x194344u: goto label_194344;
        case 0x194348u: goto label_194348;
        case 0x19434cu: goto label_19434c;
        case 0x194350u: goto label_194350;
        case 0x194354u: goto label_194354;
        default: break;
    }

    ctx->pc = 0x194330u;

label_194330:
    // 0x194330: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x194330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_194334:
    // 0x194334: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x194334u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_194338:
    // 0x194338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19433c:
    // 0x19433c: 0x8dcd0020  lw          $t5, 0x20($t6)
    ctx->pc = 0x19433cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_194340:
    // 0x194340: 0x1a0f809  jalr        $t5
label_194344:
    if (ctx->pc == 0x194344u) {
        ctx->pc = 0x194348u;
        goto label_194348;
    }
    ctx->pc = 0x194340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x194348u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194340u, 0x194348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x194348u;
label_194348:
    // 0x194348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19434c:
    // 0x19434c: 0x3e00008  jr          $ra
label_194350:
    if (ctx->pc == 0x194350u) {
        ctx->pc = 0x194350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19434Cu;
        // 0x194350: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194354u;
        goto label_194354;
    }
    ctx->pc = 0x19434Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19434Cu;
        // 0x194350: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19434Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194354u;
label_194354:
    // 0x194354: 0x0  nop
    ctx->pc = 0x194354u;
    // NOP
    ctx->pc = 0x194358u;
}

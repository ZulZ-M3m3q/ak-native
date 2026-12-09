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

// Function: sub_00138950
// Address: 0x138950 - 0x138978
void sub_00138950_0x138950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138950_0x138950");
#endif

    switch (ctx->pc) {
        case 0x138950u: goto label_138950;
        case 0x138954u: goto label_138954;
        case 0x138958u: goto label_138958;
        case 0x13895cu: goto label_13895c;
        case 0x138960u: goto label_138960;
        case 0x138964u: goto label_138964;
        case 0x138968u: goto label_138968;
        case 0x13896cu: goto label_13896c;
        case 0x138970u: goto label_138970;
        case 0x138974u: goto label_138974;
        default: break;
    }

    ctx->pc = 0x138950u;

label_138950:
    // 0x138950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_138954:
    // 0x138954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_138958:
    // 0x138958: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x138958u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13895c:
    // 0x13895c: 0x8dc20034  lw          $v0, 0x34($t6)
    ctx->pc = 0x13895cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
label_138960:
    // 0x138960: 0x40f809  jalr        $v0
label_138964:
    if (ctx->pc == 0x138964u) {
        ctx->pc = 0x138968u;
        goto label_138968;
    }
    ctx->pc = 0x138960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138968u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138960u, 0x138968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138968u;
label_138968:
    // 0x138968: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13896c:
    // 0x13896c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13896cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138970:
    // 0x138970: 0x804df60  j           func_137D80
label_138974:
    if (ctx->pc == 0x138974u) {
        ctx->pc = 0x138974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138970u;
        // 0x138974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138978u;
        goto label_fallthrough_0x138970;
    }
    ctx->pc = 0x138970u;
    ctx->pc = 0x138974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138970u;
    // 0x138974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D80u;
    sub_00137D80_0x137d80(rdram, ctx, runtime); return;
label_fallthrough_0x138970:
    ctx->pc = 0x138978u;
}

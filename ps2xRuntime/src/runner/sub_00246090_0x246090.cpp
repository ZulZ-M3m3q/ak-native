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

// Function: sub_00246090
// Address: 0x246090 - 0x2460d8
void sub_00246090_0x246090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246090_0x246090");
#endif

    switch (ctx->pc) {
        case 0x246090u: goto label_246090;
        case 0x246094u: goto label_246094;
        case 0x246098u: goto label_246098;
        case 0x24609cu: goto label_24609c;
        case 0x2460a0u: goto label_2460a0;
        case 0x2460a4u: goto label_2460a4;
        case 0x2460a8u: goto label_2460a8;
        case 0x2460acu: goto label_2460ac;
        case 0x2460b0u: goto label_2460b0;
        case 0x2460b4u: goto label_2460b4;
        case 0x2460b8u: goto label_2460b8;
        case 0x2460bcu: goto label_2460bc;
        case 0x2460c0u: goto label_2460c0;
        case 0x2460c4u: goto label_2460c4;
        case 0x2460c8u: goto label_2460c8;
        case 0x2460ccu: goto label_2460cc;
        case 0x2460d0u: goto label_2460d0;
        case 0x2460d4u: goto label_2460d4;
        default: break;
    }

    ctx->pc = 0x246090u;

label_246090:
    // 0x246090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_246094:
    // 0x246094: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x246094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246098:
    // 0x246098: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x246098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_24609c:
    // 0x24609c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24609cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2460a0:
    // 0x2460a0: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x2460a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_2460a4:
    // 0x2460a4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2460a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2460a8:
    // 0x2460a8: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x2460a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_2460ac:
    // 0x2460ac: 0x40f809  jalr        $v0
label_2460b0:
    if (ctx->pc == 0x2460B0u) {
        ctx->pc = 0x2460B4u;
        goto label_2460b4;
    }
    ctx->pc = 0x2460ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2460B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2460ACu, 0x2460B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2460B4u;
label_2460b4:
    // 0x2460b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2460b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2460b8:
    // 0x2460b8: 0xc05baba  jal         func_16EAE8
label_2460bc:
    if (ctx->pc == 0x2460BCu) {
        ctx->pc = 0x2460BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2460B8u;
        // 0x2460bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2460C0u;
        goto label_2460c0;
    }
    ctx->pc = 0x2460B8u;
    SET_GPR_U32(ctx, 31, 0x2460C0u);
    ctx->pc = 0x2460BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2460B8u;
    // 0x2460bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EAE8u, 0x2460B8u, 0x2460C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2460C0u;
label_2460c0:
    // 0x2460c0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2460c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2460c4:
    // 0x2460c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2460c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2460c8:
    // 0x2460c8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2460c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2460cc:
    // 0x2460cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2460ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2460d0:
    // 0x2460d0: 0x3e00008  jr          $ra
label_2460d4:
    if (ctx->pc == 0x2460D4u) {
        ctx->pc = 0x2460D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2460D0u;
        // 0x2460d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2460D8u;
        goto label_fallthrough_0x2460d0;
    }
    ctx->pc = 0x2460D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2460D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2460D0u;
        // 0x2460d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2460D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2460d0:
    ctx->pc = 0x2460D8u;
}

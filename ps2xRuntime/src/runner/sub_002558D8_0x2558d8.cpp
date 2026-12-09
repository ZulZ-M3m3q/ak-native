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

// Function: sub_002558D8
// Address: 0x2558d8 - 0x255938
void sub_002558D8_0x2558d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002558D8_0x2558d8");
#endif

    switch (ctx->pc) {
        case 0x2558d8u: goto label_2558d8;
        case 0x2558dcu: goto label_2558dc;
        case 0x2558e0u: goto label_2558e0;
        case 0x2558e4u: goto label_2558e4;
        case 0x2558e8u: goto label_2558e8;
        case 0x2558ecu: goto label_2558ec;
        case 0x2558f0u: goto label_2558f0;
        case 0x2558f4u: goto label_2558f4;
        case 0x2558f8u: goto label_2558f8;
        case 0x2558fcu: goto label_2558fc;
        case 0x255900u: goto label_255900;
        case 0x255904u: goto label_255904;
        case 0x255908u: goto label_255908;
        case 0x25590cu: goto label_25590c;
        case 0x255910u: goto label_255910;
        case 0x255914u: goto label_255914;
        case 0x255918u: goto label_255918;
        case 0x25591cu: goto label_25591c;
        case 0x255920u: goto label_255920;
        case 0x255924u: goto label_255924;
        case 0x255928u: goto label_255928;
        case 0x25592cu: goto label_25592c;
        case 0x255930u: goto label_255930;
        case 0x255934u: goto label_255934;
        default: break;
    }

    ctx->pc = 0x2558d8u;

label_2558d8:
    // 0x2558d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2558d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2558dc:
    // 0x2558dc: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x2558dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_2558e0:
    // 0x2558e0: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x2558e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_2558e4:
    // 0x2558e4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2558e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2558e8:
    // 0x2558e8: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2558e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2558ec:
    // 0x2558ec: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x2558ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_2558f0:
    // 0x2558f0: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x2558f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_2558f4:
    // 0x2558f4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x2558f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2558f8:
    // 0x2558f8: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x2558f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2558fc:
    // 0x2558fc: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x2558fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_255900:
    // 0x255900: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x255900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_255904:
    // 0x255904: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x255904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_255908:
    // 0x255908: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x255908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_25590c:
    // 0x25590c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25590cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_255910:
    // 0x255910: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x255910u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_255914:
    // 0x255914: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x255914u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_255918:
    // 0x255918: 0x8dee0024  lw          $t6, 0x24($t7)
    ctx->pc = 0x255918u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25591c:
    // 0x25591c: 0x1c0f809  jalr        $t6
label_255920:
    if (ctx->pc == 0x255920u) {
        ctx->pc = 0x255920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25591Cu;
        // 0x255920: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255924u;
        goto label_255924;
    }
    ctx->pc = 0x25591Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x255924u);
        ctx->pc = 0x255920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25591Cu;
        // 0x255920: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25591Cu, 0x255924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255924u;
label_255924:
    // 0x255924: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x255924u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_255928:
    // 0x255928: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x255928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_25592c:
    // 0x25592c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x25592cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_255930:
    // 0x255930: 0x3e00008  jr          $ra
label_255934:
    if (ctx->pc == 0x255934u) {
        ctx->pc = 0x255934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255930u;
        // 0x255934: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255938u;
        goto label_fallthrough_0x255930;
    }
    ctx->pc = 0x255930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255930u;
        // 0x255934: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x255930:
    ctx->pc = 0x255938u;
}

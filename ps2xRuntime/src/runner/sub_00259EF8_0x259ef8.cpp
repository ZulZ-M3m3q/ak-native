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

// Function: sub_00259EF8
// Address: 0x259ef8 - 0x259f58
void sub_00259EF8_0x259ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259EF8_0x259ef8");
#endif

    switch (ctx->pc) {
        case 0x259ef8u: goto label_259ef8;
        case 0x259efcu: goto label_259efc;
        case 0x259f00u: goto label_259f00;
        case 0x259f04u: goto label_259f04;
        case 0x259f08u: goto label_259f08;
        case 0x259f0cu: goto label_259f0c;
        case 0x259f10u: goto label_259f10;
        case 0x259f14u: goto label_259f14;
        case 0x259f18u: goto label_259f18;
        case 0x259f1cu: goto label_259f1c;
        case 0x259f20u: goto label_259f20;
        case 0x259f24u: goto label_259f24;
        case 0x259f28u: goto label_259f28;
        case 0x259f2cu: goto label_259f2c;
        case 0x259f30u: goto label_259f30;
        case 0x259f34u: goto label_259f34;
        case 0x259f38u: goto label_259f38;
        case 0x259f3cu: goto label_259f3c;
        case 0x259f40u: goto label_259f40;
        case 0x259f44u: goto label_259f44;
        case 0x259f48u: goto label_259f48;
        case 0x259f4cu: goto label_259f4c;
        case 0x259f50u: goto label_259f50;
        case 0x259f54u: goto label_259f54;
        default: break;
    }

    ctx->pc = 0x259ef8u;

label_259ef8:
    // 0x259ef8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x259ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_259efc:
    // 0x259efc: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x259efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_259f00:
    // 0x259f00: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x259f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_259f04:
    // 0x259f04: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x259f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_259f08:
    // 0x259f08: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x259f08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_259f0c:
    // 0x259f0c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x259f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_259f10:
    // 0x259f10: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x259f10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_259f14:
    // 0x259f14: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x259f14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_259f18:
    // 0x259f18: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x259f18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_259f1c:
    // 0x259f1c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x259f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_259f20:
    // 0x259f20: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x259f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_259f24:
    // 0x259f24: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x259f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_259f28:
    // 0x259f28: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x259f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_259f2c:
    // 0x259f2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_259f30:
    // 0x259f30: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x259f30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_259f34:
    // 0x259f34: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x259f34u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_259f38:
    // 0x259f38: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x259f38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_259f3c:
    // 0x259f3c: 0x1c0f809  jalr        $t6
label_259f40:
    if (ctx->pc == 0x259F40u) {
        ctx->pc = 0x259F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F3Cu;
        // 0x259f40: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259F44u;
        goto label_259f44;
    }
    ctx->pc = 0x259F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x259F44u);
        ctx->pc = 0x259F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F3Cu;
        // 0x259f40: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259F3Cu, 0x259F44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x259F44u;
label_259f44:
    // 0x259f44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x259f44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_259f48:
    // 0x259f48: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x259f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_259f4c:
    // 0x259f4c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x259f4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_259f50:
    // 0x259f50: 0x3e00008  jr          $ra
label_259f54:
    if (ctx->pc == 0x259F54u) {
        ctx->pc = 0x259F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F50u;
        // 0x259f54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259F58u;
        goto label_fallthrough_0x259f50;
    }
    ctx->pc = 0x259F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F50u;
        // 0x259f54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x259f50:
    ctx->pc = 0x259F58u;
}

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

// Function: sub_00259E98
// Address: 0x259e98 - 0x259ef8
void sub_00259E98_0x259e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259E98_0x259e98");
#endif

    switch (ctx->pc) {
        case 0x259e98u: goto label_259e98;
        case 0x259e9cu: goto label_259e9c;
        case 0x259ea0u: goto label_259ea0;
        case 0x259ea4u: goto label_259ea4;
        case 0x259ea8u: goto label_259ea8;
        case 0x259eacu: goto label_259eac;
        case 0x259eb0u: goto label_259eb0;
        case 0x259eb4u: goto label_259eb4;
        case 0x259eb8u: goto label_259eb8;
        case 0x259ebcu: goto label_259ebc;
        case 0x259ec0u: goto label_259ec0;
        case 0x259ec4u: goto label_259ec4;
        case 0x259ec8u: goto label_259ec8;
        case 0x259eccu: goto label_259ecc;
        case 0x259ed0u: goto label_259ed0;
        case 0x259ed4u: goto label_259ed4;
        case 0x259ed8u: goto label_259ed8;
        case 0x259edcu: goto label_259edc;
        case 0x259ee0u: goto label_259ee0;
        case 0x259ee4u: goto label_259ee4;
        case 0x259ee8u: goto label_259ee8;
        case 0x259eecu: goto label_259eec;
        case 0x259ef0u: goto label_259ef0;
        case 0x259ef4u: goto label_259ef4;
        default: break;
    }

    ctx->pc = 0x259e98u;

label_259e98:
    // 0x259e98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x259e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_259e9c:
    // 0x259e9c: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x259e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_259ea0:
    // 0x259ea0: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x259ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_259ea4:
    // 0x259ea4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x259ea4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_259ea8:
    // 0x259ea8: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x259ea8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_259eac:
    // 0x259eac: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x259eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_259eb0:
    // 0x259eb0: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x259eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_259eb4:
    // 0x259eb4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x259eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_259eb8:
    // 0x259eb8: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x259eb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_259ebc:
    // 0x259ebc: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x259ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_259ec0:
    // 0x259ec0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x259ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_259ec4:
    // 0x259ec4: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x259ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_259ec8:
    // 0x259ec8: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x259ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_259ecc:
    // 0x259ecc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259eccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_259ed0:
    // 0x259ed0: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x259ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_259ed4:
    // 0x259ed4: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x259ed4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_259ed8:
    // 0x259ed8: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x259ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_259edc:
    // 0x259edc: 0x1c0f809  jalr        $t6
label_259ee0:
    if (ctx->pc == 0x259EE0u) {
        ctx->pc = 0x259EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259EDCu;
        // 0x259ee0: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259EE4u;
        goto label_259ee4;
    }
    ctx->pc = 0x259EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x259EE4u);
        ctx->pc = 0x259EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259EDCu;
        // 0x259ee0: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259EDCu, 0x259EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x259EE4u;
label_259ee4:
    // 0x259ee4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x259ee4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_259ee8:
    // 0x259ee8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x259ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_259eec:
    // 0x259eec: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x259eecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_259ef0:
    // 0x259ef0: 0x3e00008  jr          $ra
label_259ef4:
    if (ctx->pc == 0x259EF4u) {
        ctx->pc = 0x259EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259EF0u;
        // 0x259ef4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259EF8u;
        goto label_fallthrough_0x259ef0;
    }
    ctx->pc = 0x259EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259EF0u;
        // 0x259ef4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x259ef0:
    ctx->pc = 0x259EF8u;
}

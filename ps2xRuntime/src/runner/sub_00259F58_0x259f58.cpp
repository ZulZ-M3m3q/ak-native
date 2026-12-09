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

// Function: sub_00259F58
// Address: 0x259f58 - 0x259fb8
void sub_00259F58_0x259f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259F58_0x259f58");
#endif

    switch (ctx->pc) {
        case 0x259f58u: goto label_259f58;
        case 0x259f5cu: goto label_259f5c;
        case 0x259f60u: goto label_259f60;
        case 0x259f64u: goto label_259f64;
        case 0x259f68u: goto label_259f68;
        case 0x259f6cu: goto label_259f6c;
        case 0x259f70u: goto label_259f70;
        case 0x259f74u: goto label_259f74;
        case 0x259f78u: goto label_259f78;
        case 0x259f7cu: goto label_259f7c;
        case 0x259f80u: goto label_259f80;
        case 0x259f84u: goto label_259f84;
        case 0x259f88u: goto label_259f88;
        case 0x259f8cu: goto label_259f8c;
        case 0x259f90u: goto label_259f90;
        case 0x259f94u: goto label_259f94;
        case 0x259f98u: goto label_259f98;
        case 0x259f9cu: goto label_259f9c;
        case 0x259fa0u: goto label_259fa0;
        case 0x259fa4u: goto label_259fa4;
        case 0x259fa8u: goto label_259fa8;
        case 0x259facu: goto label_259fac;
        case 0x259fb0u: goto label_259fb0;
        case 0x259fb4u: goto label_259fb4;
        default: break;
    }

    ctx->pc = 0x259f58u;

label_259f58:
    // 0x259f58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x259f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_259f5c:
    // 0x259f5c: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x259f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_259f60:
    // 0x259f60: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x259f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_259f64:
    // 0x259f64: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x259f64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_259f68:
    // 0x259f68: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x259f68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_259f6c:
    // 0x259f6c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x259f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_259f70:
    // 0x259f70: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x259f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_259f74:
    // 0x259f74: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x259f74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_259f78:
    // 0x259f78: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x259f78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_259f7c:
    // 0x259f7c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x259f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_259f80:
    // 0x259f80: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x259f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_259f84:
    // 0x259f84: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x259f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_259f88:
    // 0x259f88: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x259f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_259f8c:
    // 0x259f8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_259f90:
    // 0x259f90: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x259f90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_259f94:
    // 0x259f94: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x259f94u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_259f98:
    // 0x259f98: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x259f98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_259f9c:
    // 0x259f9c: 0x1c0f809  jalr        $t6
label_259fa0:
    if (ctx->pc == 0x259FA0u) {
        ctx->pc = 0x259FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F9Cu;
        // 0x259fa0: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259FA4u;
        goto label_259fa4;
    }
    ctx->pc = 0x259F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x259FA4u);
        ctx->pc = 0x259FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F9Cu;
        // 0x259fa0: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259F9Cu, 0x259FA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x259FA4u;
label_259fa4:
    // 0x259fa4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x259fa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_259fa8:
    // 0x259fa8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x259fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_259fac:
    // 0x259fac: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x259facu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_259fb0:
    // 0x259fb0: 0x3e00008  jr          $ra
label_259fb4:
    if (ctx->pc == 0x259FB4u) {
        ctx->pc = 0x259FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FB0u;
        // 0x259fb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259FB8u;
        goto label_fallthrough_0x259fb0;
    }
    ctx->pc = 0x259FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FB0u;
        // 0x259fb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x259fb0:
    ctx->pc = 0x259FB8u;
}

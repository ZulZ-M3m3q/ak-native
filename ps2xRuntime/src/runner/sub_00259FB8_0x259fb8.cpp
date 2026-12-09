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

// Function: sub_00259FB8
// Address: 0x259fb8 - 0x25a018
void sub_00259FB8_0x259fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259FB8_0x259fb8");
#endif

    switch (ctx->pc) {
        case 0x259fb8u: goto label_259fb8;
        case 0x259fbcu: goto label_259fbc;
        case 0x259fc0u: goto label_259fc0;
        case 0x259fc4u: goto label_259fc4;
        case 0x259fc8u: goto label_259fc8;
        case 0x259fccu: goto label_259fcc;
        case 0x259fd0u: goto label_259fd0;
        case 0x259fd4u: goto label_259fd4;
        case 0x259fd8u: goto label_259fd8;
        case 0x259fdcu: goto label_259fdc;
        case 0x259fe0u: goto label_259fe0;
        case 0x259fe4u: goto label_259fe4;
        case 0x259fe8u: goto label_259fe8;
        case 0x259fecu: goto label_259fec;
        case 0x259ff0u: goto label_259ff0;
        case 0x259ff4u: goto label_259ff4;
        case 0x259ff8u: goto label_259ff8;
        case 0x259ffcu: goto label_259ffc;
        case 0x25a000u: goto label_25a000;
        case 0x25a004u: goto label_25a004;
        case 0x25a008u: goto label_25a008;
        case 0x25a00cu: goto label_25a00c;
        case 0x25a010u: goto label_25a010;
        case 0x25a014u: goto label_25a014;
        default: break;
    }

    ctx->pc = 0x259fb8u;

label_259fb8:
    // 0x259fb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x259fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_259fbc:
    // 0x259fbc: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x259fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_259fc0:
    // 0x259fc0: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x259fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_259fc4:
    // 0x259fc4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x259fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_259fc8:
    // 0x259fc8: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x259fc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_259fcc:
    // 0x259fcc: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x259fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_259fd0:
    // 0x259fd0: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x259fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_259fd4:
    // 0x259fd4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x259fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_259fd8:
    // 0x259fd8: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x259fd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_259fdc:
    // 0x259fdc: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x259fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_259fe0:
    // 0x259fe0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x259fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_259fe4:
    // 0x259fe4: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x259fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_259fe8:
    // 0x259fe8: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x259fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_259fec:
    // 0x259fec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259fecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_259ff0:
    // 0x259ff0: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x259ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_259ff4:
    // 0x259ff4: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x259ff4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_259ff8:
    // 0x259ff8: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x259ff8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_259ffc:
    // 0x259ffc: 0x1c0f809  jalr        $t6
label_25a000:
    if (ctx->pc == 0x25A000u) {
        ctx->pc = 0x25A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FFCu;
        // 0x25a000: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A004u;
        goto label_25a004;
    }
    ctx->pc = 0x259FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x25A004u);
        ctx->pc = 0x25A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FFCu;
        // 0x25a000: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259FFCu, 0x25A004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25A004u;
label_25a004:
    // 0x25a004: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25a004u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25a008:
    // 0x25a008: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x25a008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_25a00c:
    // 0x25a00c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x25a00cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_25a010:
    // 0x25a010: 0x3e00008  jr          $ra
label_25a014:
    if (ctx->pc == 0x25A014u) {
        ctx->pc = 0x25A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A010u;
        // 0x25a014: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A018u;
        goto label_fallthrough_0x25a010;
    }
    ctx->pc = 0x25A010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A010u;
        // 0x25a014: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x25a010:
    ctx->pc = 0x25A018u;
}

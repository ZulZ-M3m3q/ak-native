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

// Function: sub_00255998
// Address: 0x255998 - 0x2559f8
void sub_00255998_0x255998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255998_0x255998");
#endif

    switch (ctx->pc) {
        case 0x255998u: goto label_255998;
        case 0x25599cu: goto label_25599c;
        case 0x2559a0u: goto label_2559a0;
        case 0x2559a4u: goto label_2559a4;
        case 0x2559a8u: goto label_2559a8;
        case 0x2559acu: goto label_2559ac;
        case 0x2559b0u: goto label_2559b0;
        case 0x2559b4u: goto label_2559b4;
        case 0x2559b8u: goto label_2559b8;
        case 0x2559bcu: goto label_2559bc;
        case 0x2559c0u: goto label_2559c0;
        case 0x2559c4u: goto label_2559c4;
        case 0x2559c8u: goto label_2559c8;
        case 0x2559ccu: goto label_2559cc;
        case 0x2559d0u: goto label_2559d0;
        case 0x2559d4u: goto label_2559d4;
        case 0x2559d8u: goto label_2559d8;
        case 0x2559dcu: goto label_2559dc;
        case 0x2559e0u: goto label_2559e0;
        case 0x2559e4u: goto label_2559e4;
        case 0x2559e8u: goto label_2559e8;
        case 0x2559ecu: goto label_2559ec;
        case 0x2559f0u: goto label_2559f0;
        case 0x2559f4u: goto label_2559f4;
        default: break;
    }

    ctx->pc = 0x255998u;

label_255998:
    // 0x255998: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x255998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_25599c:
    // 0x25599c: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25599cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_2559a0:
    // 0x2559a0: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x2559a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_2559a4:
    // 0x2559a4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2559a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2559a8:
    // 0x2559a8: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2559a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2559ac:
    // 0x2559ac: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x2559acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_2559b0:
    // 0x2559b0: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x2559b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
label_2559b4:
    // 0x2559b4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x2559b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2559b8:
    // 0x2559b8: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x2559b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2559bc:
    // 0x2559bc: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x2559bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_2559c0:
    // 0x2559c0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x2559c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_2559c4:
    // 0x2559c4: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x2559c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_2559c8:
    // 0x2559c8: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x2559c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_2559cc:
    // 0x2559cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2559ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2559d0:
    // 0x2559d0: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2559d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2559d4:
    // 0x2559d4: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x2559d4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2559d8:
    // 0x2559d8: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x2559d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_2559dc:
    // 0x2559dc: 0x1c0f809  jalr        $t6
label_2559e0:
    if (ctx->pc == 0x2559E0u) {
        ctx->pc = 0x2559E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2559DCu;
        // 0x2559e0: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2559E4u;
        goto label_2559e4;
    }
    ctx->pc = 0x2559DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2559E4u);
        ctx->pc = 0x2559E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2559DCu;
        // 0x2559e0: 0xdfa70030  ld          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2559DCu, 0x2559E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2559E4u;
label_2559e4:
    // 0x2559e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2559e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2559e8:
    // 0x2559e8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x2559e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_2559ec:
    // 0x2559ec: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x2559ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2559f0:
    // 0x2559f0: 0x3e00008  jr          $ra
label_2559f4:
    if (ctx->pc == 0x2559F4u) {
        ctx->pc = 0x2559F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2559F0u;
        // 0x2559f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2559F8u;
        goto label_fallthrough_0x2559f0;
    }
    ctx->pc = 0x2559F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2559F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2559F0u;
        // 0x2559f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2559F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2559f0:
    ctx->pc = 0x2559F8u;
}

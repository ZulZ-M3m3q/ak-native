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

// Function: sub_00137E28
// Address: 0x137e28 - 0x137e70
void sub_00137E28_0x137e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137E28_0x137e28");
#endif

    switch (ctx->pc) {
        case 0x137e28u: goto label_137e28;
        case 0x137e2cu: goto label_137e2c;
        case 0x137e30u: goto label_137e30;
        case 0x137e34u: goto label_137e34;
        case 0x137e38u: goto label_137e38;
        case 0x137e3cu: goto label_137e3c;
        case 0x137e40u: goto label_137e40;
        case 0x137e44u: goto label_137e44;
        case 0x137e48u: goto label_137e48;
        case 0x137e4cu: goto label_137e4c;
        case 0x137e50u: goto label_137e50;
        case 0x137e54u: goto label_137e54;
        case 0x137e58u: goto label_137e58;
        case 0x137e5cu: goto label_137e5c;
        case 0x137e60u: goto label_137e60;
        case 0x137e64u: goto label_137e64;
        case 0x137e68u: goto label_137e68;
        case 0x137e6cu: goto label_137e6c;
        default: break;
    }

    ctx->pc = 0x137e28u;

label_137e28:
    // 0x137e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x137e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_137e2c:
    // 0x137e2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x137e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_137e30:
    // 0x137e30: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x137e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_137e34:
    // 0x137e34: 0xc04df66  jal         func_137D98
label_137e38:
    if (ctx->pc == 0x137E38u) {
        ctx->pc = 0x137E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137E34u;
        // 0x137e38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137E3Cu;
        goto label_137e3c;
    }
    ctx->pc = 0x137E34u;
    SET_GPR_U32(ctx, 31, 0x137E3Cu);
    ctx->pc = 0x137E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137E34u;
    // 0x137e38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x137E34u, 0x137E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137E3Cu;
label_137e3c:
    // 0x137e3c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x137e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_137e40:
    // 0x137e40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x137e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_137e44:
    // 0x137e44: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x137e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_137e48:
    // 0x137e48: 0x40f809  jalr        $v0
label_137e4c:
    if (ctx->pc == 0x137E4Cu) {
        ctx->pc = 0x137E50u;
        goto label_137e50;
    }
    ctx->pc = 0x137E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x137E50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137E48u, 0x137E50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137E50u;
label_137e50:
    // 0x137e50: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x137e50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_137e54:
    // 0x137e54: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x137e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_137e58:
    // 0x137e58: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x137e58u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_137e5c:
    // 0x137e5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x137e5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_137e60:
    // 0x137e60: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x137e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_137e64:
    // 0x137e64: 0x3e00008  jr          $ra
label_137e68:
    if (ctx->pc == 0x137E68u) {
        ctx->pc = 0x137E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137E64u;
        // 0x137e68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137E6Cu;
        goto label_137e6c;
    }
    ctx->pc = 0x137E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137E64u;
        // 0x137e68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137E6Cu;
label_137e6c:
    // 0x137e6c: 0x0  nop
    ctx->pc = 0x137e6cu;
    // NOP
    ctx->pc = 0x137e70u;
}

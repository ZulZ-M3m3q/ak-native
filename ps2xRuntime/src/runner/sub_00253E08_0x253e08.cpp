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

// Function: sub_00253E08
// Address: 0x253e08 - 0x253e60
void sub_00253E08_0x253e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253E08_0x253e08");
#endif

    switch (ctx->pc) {
        case 0x253e08u: goto label_253e08;
        case 0x253e0cu: goto label_253e0c;
        case 0x253e10u: goto label_253e10;
        case 0x253e14u: goto label_253e14;
        case 0x253e18u: goto label_253e18;
        case 0x253e1cu: goto label_253e1c;
        case 0x253e20u: goto label_253e20;
        case 0x253e24u: goto label_253e24;
        case 0x253e28u: goto label_253e28;
        case 0x253e2cu: goto label_253e2c;
        case 0x253e30u: goto label_253e30;
        case 0x253e34u: goto label_253e34;
        case 0x253e38u: goto label_253e38;
        case 0x253e3cu: goto label_253e3c;
        case 0x253e40u: goto label_253e40;
        case 0x253e44u: goto label_253e44;
        case 0x253e48u: goto label_253e48;
        case 0x253e4cu: goto label_253e4c;
        case 0x253e50u: goto label_253e50;
        case 0x253e54u: goto label_253e54;
        case 0x253e58u: goto label_253e58;
        case 0x253e5cu: goto label_253e5c;
        default: break;
    }

    ctx->pc = 0x253e08u;

label_253e08:
    // 0x253e08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x253e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_253e0c:
    // 0x253e0c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x253e0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_253e10:
    // 0x253e10: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x253e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_253e14:
    // 0x253e14: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x253e14u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
label_253e18:
    // 0x253e18: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x253e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_253e1c:
    // 0x253e1c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x253e1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_253e20:
    // 0x253e20: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x253e20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_253e24:
    // 0x253e24: 0x94e03  sra         $t1, $t1, 24
    ctx->pc = 0x253e24u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 24));
label_253e28:
    // 0x253e28: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x253e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_253e2c:
    // 0x253e2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x253e2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_253e30:
    // 0x253e30: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x253e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_253e34:
    // 0x253e34: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x253e34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_253e38:
    // 0x253e38: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x253e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_253e3c:
    // 0x253e3c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x253e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_253e40:
    // 0x253e40: 0x1e0f809  jalr        $t7
label_253e44:
    if (ctx->pc == 0x253E44u) {
        ctx->pc = 0x253E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253E40u;
        // 0x253e44: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253E48u;
        goto label_253e48;
    }
    ctx->pc = 0x253E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x253E48u);
        ctx->pc = 0x253E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253E40u;
        // 0x253e44: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253E40u, 0x253E48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x253E48u;
label_253e48:
    // 0x253e48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x253e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_253e4c:
    // 0x253e4c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x253e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_253e50:
    // 0x253e50: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x253e50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_253e54:
    // 0x253e54: 0x3e00008  jr          $ra
label_253e58:
    if (ctx->pc == 0x253E58u) {
        ctx->pc = 0x253E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253E54u;
        // 0x253e58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x253E5Cu;
        goto label_253e5c;
    }
    ctx->pc = 0x253E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253E54u;
        // 0x253e58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253E5Cu;
label_253e5c:
    // 0x253e5c: 0x0  nop
    ctx->pc = 0x253e5cu;
    // NOP
    ctx->pc = 0x253e60u;
}

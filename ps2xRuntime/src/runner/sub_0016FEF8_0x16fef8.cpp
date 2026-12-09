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

// Function: sub_0016FEF8
// Address: 0x16fef8 - 0x16ff78
void sub_0016FEF8_0x16fef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FEF8_0x16fef8");
#endif

    switch (ctx->pc) {
        case 0x16fef8u: goto label_16fef8;
        case 0x16fefcu: goto label_16fefc;
        case 0x16ff00u: goto label_16ff00;
        case 0x16ff04u: goto label_16ff04;
        case 0x16ff08u: goto label_16ff08;
        case 0x16ff0cu: goto label_16ff0c;
        case 0x16ff10u: goto label_16ff10;
        case 0x16ff14u: goto label_16ff14;
        case 0x16ff18u: goto label_16ff18;
        case 0x16ff1cu: goto label_16ff1c;
        case 0x16ff20u: goto label_16ff20;
        case 0x16ff24u: goto label_16ff24;
        case 0x16ff28u: goto label_16ff28;
        case 0x16ff2cu: goto label_16ff2c;
        case 0x16ff30u: goto label_16ff30;
        case 0x16ff34u: goto label_16ff34;
        case 0x16ff38u: goto label_16ff38;
        case 0x16ff3cu: goto label_16ff3c;
        case 0x16ff40u: goto label_16ff40;
        case 0x16ff44u: goto label_16ff44;
        case 0x16ff48u: goto label_16ff48;
        case 0x16ff4cu: goto label_16ff4c;
        case 0x16ff50u: goto label_16ff50;
        case 0x16ff54u: goto label_16ff54;
        case 0x16ff58u: goto label_16ff58;
        case 0x16ff5cu: goto label_16ff5c;
        case 0x16ff60u: goto label_16ff60;
        case 0x16ff64u: goto label_16ff64;
        case 0x16ff68u: goto label_16ff68;
        case 0x16ff6cu: goto label_16ff6c;
        case 0x16ff70u: goto label_16ff70;
        case 0x16ff74u: goto label_16ff74;
        default: break;
    }

    ctx->pc = 0x16fef8u;

label_16fef8:
    // 0x16fef8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16fef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16fefc:
    // 0x16fefc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16fefcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_16ff00:
    // 0x16ff00: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ff00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16ff04:
    // 0x16ff04: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ff04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16ff08:
    // 0x16ff08: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16ff08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16ff0c:
    // 0x16ff0c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x16ff0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_16ff10:
    // 0x16ff10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16ff10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16ff14:
    // 0x16ff14: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x16ff14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_16ff18:
    // 0x16ff18: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16ff18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16ff1c:
    // 0x16ff1c: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x16ff1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16ff20:
    // 0x16ff20: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x16ff20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_16ff24:
    // 0x16ff24: 0xf7980  sll         $t7, $t7, 6
    ctx->pc = 0x16ff24u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
label_16ff28:
    // 0x16ff28: 0x8dc60008  lw          $a2, 0x8($t6)
    ctx->pc = 0x16ff28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_16ff2c:
    // 0x16ff2c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x16ff2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_16ff30:
    // 0x16ff30: 0xc0794ba  jal         func_1E52E8
label_16ff34:
    if (ctx->pc == 0x16FF34u) {
        ctx->pc = 0x16FF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FF30u;
        // 0x16ff34: 0xcf3021  addu        $a2, $a2, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FF38u;
        goto label_16ff38;
    }
    ctx->pc = 0x16FF30u;
    SET_GPR_U32(ctx, 31, 0x16FF38u);
    ctx->pc = 0x16FF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FF30u;
    // 0x16ff34: 0xcf3021  addu        $a2, $a2, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52E8u, 0x16FF30u, 0x16FF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FF38u;
label_16ff38:
    // 0x16ff38: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x16ff38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16ff3c:
    // 0x16ff3c: 0xc05afb0  jal         func_16BEC0
label_16ff40:
    if (ctx->pc == 0x16FF40u) {
        ctx->pc = 0x16FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FF3Cu;
        // 0x16ff40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FF44u;
        goto label_16ff44;
    }
    ctx->pc = 0x16FF3Cu;
    SET_GPR_U32(ctx, 31, 0x16FF44u);
    ctx->pc = 0x16FF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FF3Cu;
    // 0x16ff40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BEC0u, 0x16FF3Cu, 0x16FF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FF44u;
label_16ff44:
    // 0x16ff44: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x16ff44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_16ff48:
    // 0x16ff48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x16ff48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16ff4c:
    // 0x16ff4c: 0x8de400e0  lw          $a0, 0xE0($t7)
    ctx->pc = 0x16ff4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 224)));
label_16ff50:
    // 0x16ff50: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16ff50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16ff54:
    // 0x16ff54: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x16ff54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_16ff58:
    // 0x16ff58: 0x1e0f809  jalr        $t7
label_16ff5c:
    if (ctx->pc == 0x16FF5Cu) {
        ctx->pc = 0x16FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FF58u;
        // 0x16ff5c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FF60u;
        goto label_16ff60;
    }
    ctx->pc = 0x16FF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16FF60u);
        ctx->pc = 0x16FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FF58u;
        // 0x16ff5c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FF58u, 0x16FF60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16FF60u;
label_16ff60:
    // 0x16ff60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ff60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16ff64:
    // 0x16ff64: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ff64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16ff68:
    // 0x16ff68: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16ff68u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16ff6c:
    // 0x16ff6c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16ff6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16ff70:
    // 0x16ff70: 0x3e00008  jr          $ra
label_16ff74:
    if (ctx->pc == 0x16FF74u) {
        ctx->pc = 0x16FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FF70u;
        // 0x16ff74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FF78u;
        goto label_fallthrough_0x16ff70;
    }
    ctx->pc = 0x16FF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FF70u;
        // 0x16ff74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16ff70:
    ctx->pc = 0x16FF78u;
}

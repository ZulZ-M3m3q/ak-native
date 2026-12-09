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

// Function: sub_0013FC70
// Address: 0x13fc70 - 0x13fd08
void sub_0013FC70_0x13fc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FC70_0x13fc70");
#endif

    switch (ctx->pc) {
        case 0x13fcb4u: goto label_13fcb4;
        case 0x13fcc4u: goto label_13fcc4;
        case 0x13fce4u: goto label_13fce4;
        default: break;
    }

    ctx->pc = 0x13fc70u;

    // 0x13fc70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13fc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13fc74: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13fc74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fc78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13fc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13fc7c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x13fc7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x13fc80: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13fc80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13fc84: 0x11c0001c  beqz        $t6, . + 4 + (0x1C << 2)
    ctx->pc = 0x13FC84u;
    {
        const bool branch_taken_0x13fc84 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FC84u;
        // 0x13fc88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fc84) {
            ctx->pc = 0x13FCF8u;
            goto label_13fcf8;
        }
    }
    ctx->pc = 0x13FC8Cu;
    // 0x13fc8c: 0x91cf0048  lbu         $t7, 0x48($t6)
    ctx->pc = 0x13fc8cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x13fc90: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x13FC90u;
    {
        const bool branch_taken_0x13fc90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fc90) {
            ctx->pc = 0x13FC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13FC90u;
            // 0x13fc94: 0x8dcf0180  lw          $t7, 0x180($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 384)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13FCA4u;
            goto label_13fca4;
        }
    }
    ctx->pc = 0x13FC98u;
    // 0x13fc98: 0x50a00018  beql        $a1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x13FC98u;
    {
        const bool branch_taken_0x13fc98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fc98) {
            ctx->pc = 0x13FC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13FC98u;
            // 0x13fc9c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13FCFCu;
            goto label_13fcfc;
        }
    }
    ctx->pc = 0x13FCA0u;
    // 0x13fca0: 0x8dcf0180  lw          $t7, 0x180($t6)
    ctx->pc = 0x13fca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 384)));
label_13fca4:
    // 0x13fca4: 0x55e00015  bnel        $t7, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x13FCA4u;
    {
        const bool branch_taken_0x13fca4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13fca4) {
            ctx->pc = 0x13FCA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13FCA4u;
            // 0x13fca8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13FCFCu;
            goto label_13fcfc;
        }
    }
    ctx->pc = 0x13FCACu;
    // 0x13fcac: 0xc0500da  jal         func_140368
    ctx->pc = 0x13FCACu;
    SET_GPR_U32(ctx, 31, 0x13FCB4u);
    ctx->pc = 0x140368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140368u, 0x13FCACu, 0x13FCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FCB4u;
label_13fcb4:
    // 0x13fcb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13fcb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fcb8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13fcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13fcbc: 0xc060774  jal         func_181DD0
    ctx->pc = 0x13FCBCu;
    SET_GPR_U32(ctx, 31, 0x13FCC4u);
    ctx->pc = 0x13FCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FCBCu;
    // 0x13fcc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181DD0u, 0x13FCBCu, 0x13FCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FCC4u;
label_13fcc4:
    // 0x13fcc4: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x13fcc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x13fcc8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13fcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13fccc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13fcccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fcd0: 0x35ef000a  ori         $t7, $t7, 0xA
    ctx->pc = 0x13fcd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)10);
    // 0x13fcd4: 0x144f0003  bne         $v0, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x13FCD4u;
    {
        const bool branch_taken_0x13fcd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x13FCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FCD4u;
        // 0x13fcd8: 0x2484f868  addiu       $a0, $a0, -0x798 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fcd4) {
            ctx->pc = 0x13FCE4u;
            goto label_13fce4;
        }
    }
    ctx->pc = 0x13FCDCu;
    // 0x13fcdc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13FCDCu;
    SET_GPR_U32(ctx, 31, 0x13FCE4u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13FCDCu, 0x13FCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FCE4u;
label_13fce4:
    // 0x13fce4: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13fce4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fce8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13fce8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13fcec: 0xadcf0180  sw          $t7, 0x180($t6)
    ctx->pc = 0x13fcecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 384), GPR_U32(ctx, 15));
    // 0x13fcf0: 0x8f8d8c08  lw          $t5, -0x73F8($gp)
    ctx->pc = 0x13fcf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fcf4: 0xada00190  sw          $zero, 0x190($t5)
    ctx->pc = 0x13fcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 400), GPR_U32(ctx, 0));
label_13fcf8:
    // 0x13fcf8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13fcf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13fcfc:
    // 0x13fcfc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13fcfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13fd00: 0x3e00008  jr          $ra
    ctx->pc = 0x13FD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FD00u;
        // 0x13fd04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FD08u;
}

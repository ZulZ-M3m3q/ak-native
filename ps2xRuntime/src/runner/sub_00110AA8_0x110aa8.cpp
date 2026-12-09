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

// Function: sub_00110AA8
// Address: 0x110aa8 - 0x110b38
void sub_00110AA8_0x110aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110AA8_0x110aa8");
#endif

    switch (ctx->pc) {
        case 0x110accu: goto label_110acc;
        case 0x110ad8u: goto label_110ad8;
        case 0x110ae4u: goto label_110ae4;
        case 0x110af0u: goto label_110af0;
        case 0x110afcu: goto label_110afc;
        case 0x110b08u: goto label_110b08;
        case 0x110b14u: goto label_110b14;
        case 0x110b20u: goto label_110b20;
        case 0x110b2cu: goto label_110b2c;
        default: break;
    }

    ctx->pc = 0x110aa8u;

    // 0x110aa8: 0x2c8f0008  sltiu       $t7, $a0, 0x8
    ctx->pc = 0x110aa8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x110aac: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x110AACu;
    {
        const bool branch_taken_0x110aac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x110AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110AACu;
        // 0x110ab0: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110aac) {
            ctx->pc = 0x110B2Cu;
            goto label_110b2c;
        }
    }
    ctx->pc = 0x110AB4u;
    // 0x110ab4: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x110ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x110ab8: 0x25ce5424  addiu       $t6, $t6, 0x5424
    ctx->pc = 0x110ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 21540));
    // 0x110abc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x110abcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x110ac0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x110ac0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x110ac4: 0x1a00008  jr          $t5
    ctx->pc = 0x110AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x110ACCu: goto label_110acc;
            case 0x110AD8u: goto label_110ad8;
            case 0x110AE4u: goto label_110ae4;
            case 0x110AF0u: goto label_110af0;
            case 0x110AFCu: goto label_110afc;
            case 0x110B08u: goto label_110b08;
            case 0x110B14u: goto label_110b14;
            case 0x110B20u: goto label_110b20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110AC4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x110ACCu;
label_110acc:
    // 0x110acc: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110accu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x110AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110AD0u;
        // 0x110ad4: 0x8de20054  lw          $v0, 0x54($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110AD8u;
label_110ad8:
    // 0x110ad8: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110ad8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110adc: 0x3e00008  jr          $ra
    ctx->pc = 0x110ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110ADCu;
        // 0x110ae0: 0x8de20058  lw          $v0, 0x58($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110AE4u;
label_110ae4:
    // 0x110ae4: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x110AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110AE8u;
        // 0x110aec: 0x8de2005c  lw          $v0, 0x5C($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110AF0u;
label_110af0:
    // 0x110af0: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110af0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110af4: 0x3e00008  jr          $ra
    ctx->pc = 0x110AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110AF4u;
        // 0x110af8: 0x8de20060  lw          $v0, 0x60($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110AFCu;
label_110afc:
    // 0x110afc: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110afcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110b00: 0x3e00008  jr          $ra
    ctx->pc = 0x110B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B00u;
        // 0x110b04: 0x8de20064  lw          $v0, 0x64($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110B08u;
label_110b08:
    // 0x110b08: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110b08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x110B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B0Cu;
        // 0x110b10: 0x8de20068  lw          $v0, 0x68($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110B14u;
label_110b14:
    // 0x110b14: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110b14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110b18: 0x3e00008  jr          $ra
    ctx->pc = 0x110B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B18u;
        // 0x110b1c: 0x8de2006c  lw          $v0, 0x6C($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110B20u;
label_110b20:
    // 0x110b20: 0x8f8f84f4  lw          $t7, -0x7B0C($gp)
    ctx->pc = 0x110b20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935796)));
    // 0x110b24: 0x3e00008  jr          $ra
    ctx->pc = 0x110B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B24u;
        // 0x110b28: 0x8de20070  lw          $v0, 0x70($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110B2Cu;
label_110b2c:
    // 0x110b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x110B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B2Cu;
        // 0x110b30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110B34u;
    // 0x110b34: 0x0  nop
    ctx->pc = 0x110b34u;
    // NOP
    ctx->pc = 0x110b38u;
}

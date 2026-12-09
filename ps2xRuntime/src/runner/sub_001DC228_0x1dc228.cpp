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

// Function: sub_001DC228
// Address: 0x1dc228 - 0x1dc2c0
void sub_001DC228_0x1dc228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC228_0x1dc228");
#endif

    switch (ctx->pc) {
        case 0x1dc248u: goto label_1dc248;
        case 0x1dc25cu: goto label_1dc25c;
        case 0x1dc26cu: goto label_1dc26c;
        case 0x1dc27cu: goto label_1dc27c;
        case 0x1dc288u: goto label_1dc288;
        case 0x1dc2acu: goto label_1dc2ac;
        default: break;
    }

    ctx->pc = 0x1dc228u;

    // 0x1dc228: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dc228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dc22c: 0x8f82a1b0  lw          $v0, -0x5E50($gp)
    ctx->pc = 0x1dc22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943152)));
    // 0x1dc230: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dc230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dc234: 0x441001d  bgez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1DC234u;
    {
        const bool branch_taken_0x1dc234 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1DC238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC234u;
        // 0x1dc238: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc234) {
            ctx->pc = 0x1DC2ACu;
            goto label_1dc2ac;
        }
    }
    ctx->pc = 0x1DC23Cu;
    // 0x1dc23c: 0x3c020044  lui         $v0, 0x44
    ctx->pc = 0x1dc23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
    // 0x1dc240: 0x24507d40  addiu       $s0, $v0, 0x7D40
    ctx->pc = 0x1dc240u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32064));
    // 0x1dc244: 0x0  nop
    ctx->pc = 0x1dc244u;
    // NOP
label_1dc248:
    // 0x1dc248: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x1dc248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x1dc24c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dc24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc250: 0x34a50006  ori         $a1, $a1, 0x6
    ctx->pc = 0x1dc250u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
    // 0x1dc254: 0xc0837d4  jal         func_20DF50
    ctx->pc = 0x1DC254u;
    SET_GPR_U32(ctx, 31, 0x1DC25Cu);
    ctx->pc = 0x1DC258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC254u;
    // 0x1dc258: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DF50u, 0x1DC254u, 0x1DC25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC25Cu;
label_1dc25c:
    // 0x1dc25c: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC25Cu;
    {
        const bool branch_taken_0x1dc25c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1dc25c) {
            ctx->pc = 0x1DC260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC25Cu;
            // 0x1dc260: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC26Cu;
            goto label_1dc26c;
        }
    }
    ctx->pc = 0x1DC264u;
    // 0x1dc264: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1DC264u;
    {
        const bool branch_taken_0x1dc264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC264u;
        // 0x1dc268: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc264) {
            ctx->pc = 0x1DC2B0u;
            goto label_1dc2b0;
        }
    }
    ctx->pc = 0x1DC26Cu;
label_1dc26c:
    // 0x1dc26c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC26Cu;
    {
        const bool branch_taken_0x1dc26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC26Cu;
        // 0x1dc270: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc26c) {
            ctx->pc = 0x1DC27Cu;
            goto label_1dc27c;
        }
    }
    ctx->pc = 0x1DC274u;
    // 0x1dc274: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1DC274u;
    {
        const bool branch_taken_0x1dc274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC274u;
        // 0x1dc278: 0xaf80a1b0  sw          $zero, -0x5E50($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943152), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc274) {
            ctx->pc = 0x1DC2ACu;
            goto label_1dc2ac;
        }
    }
    ctx->pc = 0x1DC27Cu;
label_1dc27c:
    // 0x1dc27c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1dc27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dc280: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1dc280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dc284: 0x0  nop
    ctx->pc = 0x1dc284u;
    // NOP
label_1dc288:
    // 0x1dc288: 0x0  nop
    ctx->pc = 0x1dc288u;
    // NOP
    // 0x1dc28c: 0x0  nop
    ctx->pc = 0x1dc28cu;
    // NOP
    // 0x1dc290: 0x0  nop
    ctx->pc = 0x1dc290u;
    // NOP
    // 0x1dc294: 0x0  nop
    ctx->pc = 0x1dc294u;
    // NOP
    // 0x1dc298: 0x0  nop
    ctx->pc = 0x1dc298u;
    // NOP
    // 0x1dc29c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DC29Cu;
    {
        const bool branch_taken_0x1dc29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1DC2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC29Cu;
        // 0x1dc2a0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc29c) {
            ctx->pc = 0x1DC288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc288;
        }
    }
    ctx->pc = 0x1DC2A4u;
    // 0x1dc2a4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1DC2A4u;
    {
        const bool branch_taken_0x1dc2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc2a4) {
            ctx->pc = 0x1DC248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc248;
        }
    }
    ctx->pc = 0x1DC2ACu;
label_1dc2ac:
    // 0x1dc2ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dc2acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dc2b0:
    // 0x1dc2b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dc2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc2b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1dc2b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC2B8u;
        // 0x1dc2bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC2C0u;
}

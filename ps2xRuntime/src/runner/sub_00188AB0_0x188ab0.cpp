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

// Function: sub_00188AB0
// Address: 0x188ab0 - 0x188b50
void sub_00188AB0_0x188ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188AB0_0x188ab0");
#endif

    switch (ctx->pc) {
        case 0x188afcu: goto label_188afc;
        case 0x188b10u: goto label_188b10;
        default: break;
    }

    ctx->pc = 0x188ab0u;

    // 0x188ab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x188ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x188ab4: 0x3c0f000f  lui         $t7, 0xF
    ctx->pc = 0x188ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)15 << 16));
    // 0x188ab8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x188ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x188abc: 0x35effff0  ori         $t7, $t7, 0xFFF0
    ctx->pc = 0x188abcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65520);
    // 0x188ac0: 0x3c0c8000  lui         $t4, 0x8000
    ctx->pc = 0x188ac0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)32768 << 16));
    // 0x188ac4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x188ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x188ac8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x188ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188acc: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x188accu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x188ad0: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x188AD0u;
    {
        const bool branch_taken_0x188ad0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x188AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188AD0u;
        // 0x188ad4: 0x358c0035  ori         $t4, $t4, 0x35 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)53);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188ad0) {
            ctx->pc = 0x188B30u;
            goto label_188b30;
        }
    }
    ctx->pc = 0x188AD8u;
    // 0x188ad8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x188ad8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x188adc: 0x3c0c8000  lui         $t4, 0x8000
    ctx->pc = 0x188adcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)32768 << 16));
    // 0x188ae0: 0x8dedd530  lw          $t5, -0x2AD0($t7)
    ctx->pc = 0x188ae0u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x40D530u));
    // 0x188ae4: 0x25eed530  addiu       $t6, $t7, -0x2AD0
    ctx->pc = 0x188ae4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294956336));
    // 0x188ae8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x188ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x40D534u));
    // 0x188aec: 0x15af0010  bne         $t5, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x188AECu;
    {
        const bool branch_taken_0x188aec = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x188AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188AECu;
        // 0x188af0: 0x358c0034  ori         $t4, $t4, 0x34 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)52);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188aec) {
            ctx->pc = 0x188B30u;
            goto label_188b30;
        }
    }
    ctx->pc = 0x188AF4u;
    // 0x188af4: 0xc062280  jal         func_188A00
    ctx->pc = 0x188AF4u;
    SET_GPR_U32(ctx, 31, 0x188AFCu);
    ctx->pc = 0x188A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188A00u, 0x188AF4u, 0x188AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188AFCu;
label_188afc:
    // 0x188afc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x188afcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188b00: 0x144f0008  bne         $v0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x188B00u;
    {
        const bool branch_taken_0x188b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x188B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188B00u;
        // 0x188b04: 0x240fffc0  addiu       $t7, $zero, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188b00) {
            ctx->pc = 0x188B24u;
            goto label_188b24;
        }
    }
    ctx->pc = 0x188B08u;
    // 0x188b08: 0xc063ca8  jal         func_18F2A0
    ctx->pc = 0x188B08u;
    SET_GPR_U32(ctx, 31, 0x188B10u);
    ctx->pc = 0x18F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F2A0u, 0x188B08u, 0x188B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188B10u;
label_188b10:
    // 0x188b10: 0x3c0c8000  lui         $t4, 0x8000
    ctx->pc = 0x188b10u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)32768 << 16));
    // 0x188b14: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x188b14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x188b18: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x188B18u;
    {
        const bool branch_taken_0x188b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188B18u;
        // 0x188b1c: 0x358c0036  ori         $t4, $t4, 0x36 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)54);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188b18) {
            ctx->pc = 0x188B30u;
            goto label_188b30;
        }
    }
    ctx->pc = 0x188B20u;
    // 0x188b20: 0x240fffc0  addiu       $t7, $zero, -0x40
    ctx->pc = 0x188b20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
label_188b24:
    // 0x188b24: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x188b24u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188b28: 0x20f7824  and         $t7, $s0, $t7
    ctx->pc = 0x188b28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
    // 0x188b2c: 0xaf8f9b70  sw          $t7, -0x6490($gp)
    ctx->pc = 0x188b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941552), GPR_U32(ctx, 15));
label_188b30:
    // 0x188b30: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x188b30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188b34: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x188b34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188b38: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x188b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x188b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x188B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188B3Cu;
        // 0x188b40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188B44u;
    // 0x188b44: 0x0  nop
    ctx->pc = 0x188b44u;
    // NOP
    // 0x188b48: 0x3e00008  jr          $ra
    ctx->pc = 0x188B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188B48u;
        // 0x188b4c: 0x8f829b70  lw          $v0, -0x6490($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941552)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188B50u;
}

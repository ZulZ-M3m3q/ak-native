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

// Function: sub_001670C0
// Address: 0x1670c0 - 0x167138
void sub_001670C0_0x1670c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001670C0_0x1670c0");
#endif

    switch (ctx->pc) {
        case 0x1670f8u: goto label_1670f8;
        case 0x167110u: goto label_167110;
        default: break;
    }

    ctx->pc = 0x1670c0u;

    // 0x1670c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1670c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1670c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1670c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1670c8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1670c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1670cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1670ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1670d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1670d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1670d4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1670d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1670d8: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1670D8u;
    {
        const bool branch_taken_0x1670d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1670DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670D8u;
        // 0x1670dc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1670d8) {
            ctx->pc = 0x16711Cu;
            goto label_16711c;
        }
    }
    ctx->pc = 0x1670E0u;
    // 0x1670e0: 0x90af0004  lbu         $t7, 0x4($a1)
    ctx->pc = 0x1670e0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1670e4: 0x51e0000e  beql        $t7, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1670E4u;
    {
        const bool branch_taken_0x1670e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1670e4) {
            ctx->pc = 0x1670E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1670E4u;
            // 0x1670e8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167120u;
            goto label_167120;
        }
    }
    ctx->pc = 0x1670ECu;
    // 0x1670ec: 0x94b10008  lhu         $s1, 0x8($a1)
    ctx->pc = 0x1670ecu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1670f0: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1670F0u;
    {
        const bool branch_taken_0x1670f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1670F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1670F0u;
        // 0x1670f4: 0x8cb00014  lw          $s0, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1670f0) {
            ctx->pc = 0x167118u;
            goto label_167118;
        }
    }
    ctx->pc = 0x1670F8u;
label_1670f8:
    // 0x1670f8: 0x960f0008  lhu         $t7, 0x8($s0)
    ctx->pc = 0x1670f8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1670fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1670fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167100: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x167100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167104: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x167104u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x167108: 0xc059bb8  jal         func_166EE0
    ctx->pc = 0x167108u;
    SET_GPR_U32(ctx, 31, 0x167110u);
    ctx->pc = 0x16710Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167108u;
    // 0x16710c: 0x25f1ffff  addiu       $s1, $t7, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166EE0u, 0x167108u, 0x167110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167110u;
label_167110:
    // 0x167110: 0x1620fff9  bnez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x167110u;
    {
        const bool branch_taken_0x167110 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x167114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167110u;
        // 0x167114: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167110) {
            ctx->pc = 0x1670F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1670f8;
        }
    }
    ctx->pc = 0x167118u;
label_167118:
    // 0x167118: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x167118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16711c:
    // 0x16711c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16711cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167120:
    // 0x167120: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167120u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x167124: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x167124u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x167128: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x167128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16712c: 0x3e00008  jr          $ra
    ctx->pc = 0x16712Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16712Cu;
        // 0x167130: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16712Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167134u;
    // 0x167134: 0x0  nop
    ctx->pc = 0x167134u;
    // NOP
    ctx->pc = 0x167138u;
}

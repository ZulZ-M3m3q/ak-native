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

// Function: sub_001BDFF0
// Address: 0x1bdff0 - 0x1be098
void sub_001BDFF0_0x1bdff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDFF0_0x1bdff0");
#endif

    switch (ctx->pc) {
        case 0x1be020u: goto label_1be020;
        case 0x1be034u: goto label_1be034;
        case 0x1be054u: goto label_1be054;
        case 0x1be060u: goto label_1be060;
        default: break;
    }

    ctx->pc = 0x1bdff0u;

    // 0x1bdff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bdff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bdff4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1bdff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1bdff8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1bdff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1bdffc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1bdffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1be000: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1be000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be004: 0x3411ffff  ori         $s1, $zero, 0xFFFF
    ctx->pc = 0x1be004u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1be008: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1be008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1be00c: 0x948f0028  lhu         $t7, 0x28($a0)
    ctx->pc = 0x1be00cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1be010: 0x11f10004  beq         $t7, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BE010u;
    {
        const bool branch_taken_0x1be010 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        ctx->pc = 0x1BE014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE010u;
        // 0x1be014: 0xf2942  srl         $a1, $t7, 5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be010) {
            ctx->pc = 0x1BE024u;
            goto label_1be024;
        }
    }
    ctx->pc = 0x1BE018u;
    // 0x1be018: 0xc06cf62  jal         func_1B3D88
    ctx->pc = 0x1BE018u;
    SET_GPR_U32(ctx, 31, 0x1BE020u);
    ctx->pc = 0x1BE01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE018u;
    // 0x1be01c: 0x94840008  lhu         $a0, 0x8($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3D88u, 0x1BE018u, 0x1BE020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE020u;
label_1be020:
    // 0x1be020: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1be020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1be024:
    // 0x1be024: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1be024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1be028: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1be028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be02c: 0xc06db8e  jal         func_1B6E38
    ctx->pc = 0x1BE02Cu;
    SET_GPR_U32(ctx, 31, 0x1BE034u);
    ctx->pc = 0x1BE030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE02Cu;
    // 0x1be030: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E38u, 0x1BE02Cu, 0x1BE034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE034u;
label_1be034:
    // 0x1be034: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1be034u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1be038: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1be038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1be03c: 0x2484e1b8  addiu       $a0, $a0, -0x1E48
    ctx->pc = 0x1be03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959544));
    // 0x1be040: 0x24a5e190  addiu       $a1, $a1, -0x1E70
    ctx->pc = 0x1be040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959504));
    // 0x1be044: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BE044u;
    {
        const bool branch_taken_0x1be044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE044u;
        // 0x1be048: 0x2406014b  addiu       $a2, $zero, 0x14B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 331));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be044) {
            ctx->pc = 0x1BE068u;
            goto label_1be068;
        }
    }
    ctx->pc = 0x1BE04Cu;
    // 0x1be04c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BE04Cu;
    SET_GPR_U32(ctx, 31, 0x1BE054u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BE04Cu, 0x1BE054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE054u;
label_1be054:
    // 0x1be054: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1be054u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1be058: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BE058u;
    SET_GPR_U32(ctx, 31, 0x1BE060u);
    ctx->pc = 0x1BE05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE058u;
    // 0x1be05c: 0x2484e1c8  addiu       $a0, $a0, -0x1E38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BE058u, 0x1BE060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE060u;
label_1be060:
    // 0x1be060: 0x0  nop
    ctx->pc = 0x1be060u;
    // NOP
    // 0x1be064: 0xd  break       0
    ctx->pc = 0x1be064u;
    runtime->handleBreak(rdram, ctx);
label_1be068:
    // 0x1be068: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1be068u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be06c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1be06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1be070: 0xa5f10018  sh          $s1, 0x18($t7)
    ctx->pc = 0x1be070u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 24), (uint16_t)GPR_U32(ctx, 17));
    // 0x1be074: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x1be074u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1be078: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1be078u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1be07c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1be07cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1be080: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1be080u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1be084: 0xae0e0008  sw          $t6, 0x8($s0)
    ctx->pc = 0x1be084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
    // 0x1be088: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1be088u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1be08c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE08Cu;
        // 0x1be090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE094u;
    // 0x1be094: 0x0  nop
    ctx->pc = 0x1be094u;
    // NOP
    ctx->pc = 0x1be098u;
}

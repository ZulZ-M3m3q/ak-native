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

// Function: sub_00214578
// Address: 0x214578 - 0x214688
void sub_00214578_0x214578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214578_0x214578");
#endif

    switch (ctx->pc) {
        case 0x21458cu: goto label_21458c;
        case 0x2145b8u: goto label_2145b8;
        case 0x2145c0u: goto label_2145c0;
        case 0x2145d4u: goto label_2145d4;
        case 0x2145dcu: goto label_2145dc;
        case 0x2145e4u: goto label_2145e4;
        case 0x2145f4u: goto label_2145f4;
        case 0x214608u: goto label_214608;
        case 0x21461cu: goto label_21461c;
        case 0x214648u: goto label_214648;
        case 0x214650u: goto label_214650;
        case 0x214660u: goto label_214660;
        case 0x214670u: goto label_214670;
        default: break;
    }

    ctx->pc = 0x214578u;

    // 0x214578: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x214578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21457c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21457cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x214580: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x214580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x214584: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x214584u;
    SET_GPR_U32(ctx, 31, 0x21458Cu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x214584u, 0x21458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21458Cu;
label_21458c:
    // 0x21458c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21458cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214590: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x214590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x214594: 0x34421010  ori         $v0, $v0, 0x1010
    ctx->pc = 0x214594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4112);
    // 0x214598: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x214598u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u)); // MMIO: 0x10001010
    // 0x21459c: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x21459cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x2145a0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2145A0u;
    {
        const bool branch_taken_0x2145a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2145a0) {
            ctx->pc = 0x2145C0u;
            goto label_2145c0;
        }
    }
    ctx->pc = 0x2145A8u;
    // 0x2145a8: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2145A8u;
    {
        const bool branch_taken_0x2145a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2145ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145A8u;
        // 0x2145ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2145a8) {
            ctx->pc = 0x2145F8u;
            goto label_2145f8;
        }
    }
    ctx->pc = 0x2145B0u;
    // 0x2145b0: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x2145B0u;
    SET_GPR_U32(ctx, 31, 0x2145B8u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x2145B0u, 0x2145B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2145B8u;
label_2145b8:
    // 0x2145b8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2145B8u;
    {
        const bool branch_taken_0x2145b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2145BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145B8u;
        // 0x2145bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2145b8) {
            ctx->pc = 0x2145F8u;
            goto label_2145f8;
        }
    }
    ctx->pc = 0x2145C0u;
label_2145c0:
    // 0x2145c0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2145c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2145c4: 0x3484f3ff  ori         $a0, $a0, 0xF3FF
    ctx->pc = 0x2145c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)62463);
    // 0x2145c8: 0x442024  and         $a0, $v0, $a0
    ctx->pc = 0x2145c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x2145cc: 0xc0850c6  jal         func_214318
    ctx->pc = 0x2145CCu;
    SET_GPR_U32(ctx, 31, 0x2145D4u);
    ctx->pc = 0x2145D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2145CCu;
    // 0x2145d0: 0x34840080  ori         $a0, $a0, 0x80 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x214318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214318u, 0x2145CCu, 0x2145D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2145D4u;
label_2145d4:
    // 0x2145d4: 0xc0852e0  jal         func_214B80
    ctx->pc = 0x2145D4u;
    SET_GPR_U32(ctx, 31, 0x2145DCu);
    ctx->pc = 0x214B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214B80u, 0x2145D4u, 0x2145DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2145DCu;
label_2145dc:
    // 0x2145dc: 0xc0851a2  jal         func_214688
    ctx->pc = 0x2145DCu;
    SET_GPR_U32(ctx, 31, 0x2145E4u);
    ctx->pc = 0x2145E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2145DCu;
    // 0x2145e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214688u, 0x2145DCu, 0x2145E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2145E4u;
label_2145e4:
    // 0x2145e4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2145E4u;
    {
        const bool branch_taken_0x2145e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2145E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2145E4u;
        // 0x2145e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2145e4) {
            ctx->pc = 0x2145F8u;
            goto label_2145f8;
        }
    }
    ctx->pc = 0x2145ECu;
    // 0x2145ec: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x2145ECu;
    SET_GPR_U32(ctx, 31, 0x2145F4u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x2145ECu, 0x2145F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2145F4u;
label_2145f4:
    // 0x2145f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2145f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2145f8:
    // 0x2145f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2145f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2145fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2145fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214600: 0x3e00008  jr          $ra
    ctx->pc = 0x214600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214600u;
        // 0x214604: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214608u;
label_214608:
    // 0x214608: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x214608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21460c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21460cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x214610: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x214610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x214614: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x214614u;
    SET_GPR_U32(ctx, 31, 0x21461Cu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x214614u, 0x21461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21461Cu;
label_21461c:
    // 0x21461c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21461cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214620: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x214620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x214624: 0x34421010  ori         $v0, $v0, 0x1010
    ctx->pc = 0x214624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4112);
    // 0x214628: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x214628u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u)); // MMIO: 0x10001010
    // 0x21462c: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x21462cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x214630: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x214630u;
    {
        const bool branch_taken_0x214630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x214630) {
            ctx->pc = 0x214650u;
            goto label_214650;
        }
    }
    ctx->pc = 0x214638u;
    // 0x214638: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x214638u;
    {
        const bool branch_taken_0x214638 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214638u;
        // 0x21463c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214638) {
            ctx->pc = 0x214674u;
            goto label_214674;
        }
    }
    ctx->pc = 0x214640u;
    // 0x214640: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x214640u;
    SET_GPR_U32(ctx, 31, 0x214648u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x214640u, 0x214648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214648u;
label_214648:
    // 0x214648: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x214648u;
    {
        const bool branch_taken_0x214648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214648u;
        // 0x21464c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214648) {
            ctx->pc = 0x214674u;
            goto label_214674;
        }
    }
    ctx->pc = 0x214650u;
label_214650:
    // 0x214650: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x214650u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x214654: 0x3484f37f  ori         $a0, $a0, 0xF37F
    ctx->pc = 0x214654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)62335);
    // 0x214658: 0xc0850c6  jal         func_214318
    ctx->pc = 0x214658u;
    SET_GPR_U32(ctx, 31, 0x214660u);
    ctx->pc = 0x21465Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214658u;
    // 0x21465c: 0x442024  and         $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214318u, 0x214658u, 0x214660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214660u;
label_214660:
    // 0x214660: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x214660u;
    {
        const bool branch_taken_0x214660 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x214664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214660u;
        // 0x214664: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214660) {
            ctx->pc = 0x214674u;
            goto label_214674;
        }
    }
    ctx->pc = 0x214668u;
    // 0x214668: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x214668u;
    SET_GPR_U32(ctx, 31, 0x214670u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x214668u, 0x214670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214670u;
label_214670:
    // 0x214670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x214670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_214674:
    // 0x214674: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x214674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214678: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x214678u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21467c: 0x3e00008  jr          $ra
    ctx->pc = 0x21467Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21467Cu;
        // 0x214680: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21467Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214684u;
    // 0x214684: 0x0  nop
    ctx->pc = 0x214684u;
    // NOP
    ctx->pc = 0x214688u;
}

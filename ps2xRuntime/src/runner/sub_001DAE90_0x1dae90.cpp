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

// Function: sub_001DAE90
// Address: 0x1dae90 - 0x1db010
void sub_001DAE90_0x1dae90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAE90_0x1dae90");
#endif

    switch (ctx->pc) {
        case 0x1daebcu: goto label_1daebc;
        case 0x1daed4u: goto label_1daed4;
        case 0x1daee0u: goto label_1daee0;
        case 0x1daef0u: goto label_1daef0;
        case 0x1daefcu: goto label_1daefc;
        case 0x1daf00u: goto label_1daf00;
        case 0x1daf1cu: goto label_1daf1c;
        case 0x1daf34u: goto label_1daf34;
        case 0x1daf40u: goto label_1daf40;
        case 0x1daf48u: goto label_1daf48;
        case 0x1daf50u: goto label_1daf50;
        case 0x1daf60u: goto label_1daf60;
        case 0x1daf74u: goto label_1daf74;
        case 0x1daf8cu: goto label_1daf8c;
        case 0x1dafa0u: goto label_1dafa0;
        case 0x1dafacu: goto label_1dafac;
        case 0x1dafb8u: goto label_1dafb8;
        case 0x1dafc4u: goto label_1dafc4;
        case 0x1dafccu: goto label_1dafcc;
        case 0x1dafd4u: goto label_1dafd4;
        case 0x1dafe0u: goto label_1dafe0;
        case 0x1dafecu: goto label_1dafec;
        case 0x1daff4u: goto label_1daff4;
        case 0x1daffcu: goto label_1daffc;
        case 0x1db004u: goto label_1db004;
        default: break;
    }

    ctx->pc = 0x1dae90u;

    // 0x1dae90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dae94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1dae94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dae98: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1dae98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1dae9c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1dae9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1daea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1daea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daea4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1daea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1daea8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1daea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1daeac: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1daeacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1daeb0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1daeb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1daeb4: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1DAEB4u;
    SET_GPR_U32(ctx, 31, 0x1DAEBCu);
    ctx->pc = 0x1DAEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAEB4u;
    // 0x1daeb8: 0x248416f0  addiu       $a0, $a0, 0x16F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1DAEB4u, 0x1DAEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAEBCu;
label_1daebc:
    // 0x1daebc: 0x4410017  bgez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DAEBCu;
    {
        const bool branch_taken_0x1daebc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1DAEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAEBCu;
        // 0x1daec0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daebc) {
            ctx->pc = 0x1DAF1Cu;
            goto label_1daf1c;
        }
    }
    ctx->pc = 0x1DAEC4u;
    // 0x1daec4: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1daec4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1daec8: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1daec8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1daecc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAECCu;
    SET_GPR_U32(ctx, 31, 0x1DAED4u);
    ctx->pc = 0x1DAED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAECCu;
    // 0x1daed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAECCu, 0x1DAED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAED4u;
label_1daed4:
    // 0x1daed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1daed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daed8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAED8u;
    SET_GPR_U32(ctx, 31, 0x1DAEE0u);
    ctx->pc = 0x1DAEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAED8u;
    // 0x1daedc: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAED8u, 0x1DAEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAEE0u;
label_1daee0:
    // 0x1daee0: 0x26101708  addiu       $s0, $s0, 0x1708
    ctx->pc = 0x1daee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5896));
    // 0x1daee4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1daee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daee8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAEE8u;
    SET_GPR_U32(ctx, 31, 0x1DAEF0u);
    ctx->pc = 0x1DAEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAEE8u;
    // 0x1daeec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAEE8u, 0x1DAEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAEF0u;
label_1daef0:
    // 0x1daef0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1daef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daef4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAEF4u;
    SET_GPR_U32(ctx, 31, 0x1DAEFCu);
    ctx->pc = 0x1DAEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAEF4u;
    // 0x1daef8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAEF4u, 0x1DAEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAEFCu;
label_1daefc:
    // 0x1daefc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1daefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1daf00:
    // 0x1daf00: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1daf00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1daf04: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1daf04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1daf08: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1daf08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1daf0c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1daf0cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1daf10: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1daf10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1daf14: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAF14u;
        // 0x1daf18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAF1Cu;
label_1daf1c:
    // 0x1daf1c: 0x1a00001d  blez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1DAF1Cu;
    {
        const bool branch_taken_0x1daf1c = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1DAF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAF1Cu;
        // 0x1daf20: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daf1c) {
            ctx->pc = 0x1DAF94u;
            goto label_1daf94;
        }
    }
    ctx->pc = 0x1DAF24u;
    // 0x1daf24: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1daf24u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1daf28: 0x25f10f78  addiu       $s1, $t7, 0xF78
    ctx->pc = 0x1daf28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 3960));
    // 0x1daf2c: 0x25d31728  addiu       $s3, $t6, 0x1728
    ctx->pc = 0x1daf2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), 5928));
    // 0x1daf30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1daf30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1daf34:
    // 0x1daf34: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1daf34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1daf38: 0xc083eee  jal         func_20FBB8
    ctx->pc = 0x1DAF38u;
    SET_GPR_U32(ctx, 31, 0x1DAF40u);
    ctx->pc = 0x1DAF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAF38u;
    // 0x1daf3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FBB8u, 0x1DAF38u, 0x1DAF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF40u;
label_1daf40:
    // 0x1daf40: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAF40u;
    SET_GPR_U32(ctx, 31, 0x1DAF48u);
    ctx->pc = 0x1DAF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAF40u;
    // 0x1daf44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAF40u, 0x1DAF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF48u;
label_1daf48:
    // 0x1daf48: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAF48u;
    SET_GPR_U32(ctx, 31, 0x1DAF50u);
    ctx->pc = 0x1DAF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAF48u;
    // 0x1daf4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAF48u, 0x1DAF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF50u;
label_1daf50:
    // 0x1daf50: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x1daf50u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1daf54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1daf54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daf58: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAF58u;
    SET_GPR_U32(ctx, 31, 0x1DAF60u);
    ctx->pc = 0x1DAF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAF58u;
    // 0x1daf5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAF58u, 0x1DAF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF60u;
label_1daf60:
    // 0x1daf60: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x1daf60u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1daf64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1daf64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daf68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1daf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daf6c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAF6Cu;
    SET_GPR_U32(ctx, 31, 0x1DAF74u);
    ctx->pc = 0x1DAF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAF6Cu;
    // 0x1daf70: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAF6Cu, 0x1DAF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF74u;
label_1daf74:
    // 0x1daf74: 0x3c04000f  lui         $a0, 0xF
    ctx->pc = 0x1daf74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15 << 16));
    // 0x1daf78: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x1daf78u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1daf7c: 0x15e00015  bnez        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1DAF7Cu;
    {
        const bool branch_taken_0x1daf7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAF7Cu;
        // 0x1daf80: 0x34844240  ori         $a0, $a0, 0x4240 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16960);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daf7c) {
            ctx->pc = 0x1DAFD4u;
            goto label_1dafd4;
        }
    }
    ctx->pc = 0x1DAF84u;
    // 0x1daf84: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1DAF84u;
    SET_GPR_U32(ctx, 31, 0x1DAF8Cu);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1DAF84u, 0x1DAF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF8Cu;
label_1daf8c:
    // 0x1daf8c: 0x5e00ffe9  bgtzl       $s0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1DAF8Cu;
    {
        const bool branch_taken_0x1daf8c = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x1daf8c) {
            ctx->pc = 0x1DAF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAF8Cu;
            // 0x1daf90: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAF34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1daf34;
        }
    }
    ctx->pc = 0x1DAF94u;
label_1daf94:
    // 0x1daf94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1daf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daf98: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1DAF98u;
    SET_GPR_U32(ctx, 31, 0x1DAFA0u);
    ctx->pc = 0x1DAF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAF98u;
    // 0x1daf9c: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1DAF98u, 0x1DAFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAFA0u;
label_1dafa0:
    // 0x1dafa0: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1dafa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1dafa4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAFA4u;
    SET_GPR_U32(ctx, 31, 0x1DAFACu);
    ctx->pc = 0x1DAFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAFA4u;
    // 0x1dafa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAFA4u, 0x1DAFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAFACu;
label_1dafac:
    // 0x1dafac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dafacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dafb0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAFB0u;
    SET_GPR_U32(ctx, 31, 0x1DAFB8u);
    ctx->pc = 0x1DAFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAFB0u;
    // 0x1dafb4: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAFB0u, 0x1DAFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAFB8u;
label_1dafb8:
    // 0x1dafb8: 0x26101760  addiu       $s0, $s0, 0x1760
    ctx->pc = 0x1dafb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5984));
    // 0x1dafbc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAFBCu;
    SET_GPR_U32(ctx, 31, 0x1DAFC4u);
    ctx->pc = 0x1DAFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAFBCu;
    // 0x1dafc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAFBCu, 0x1DAFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAFC4u;
label_1dafc4:
    // 0x1dafc4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAFC4u;
    SET_GPR_U32(ctx, 31, 0x1DAFCCu);
    ctx->pc = 0x1DAFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAFC4u;
    // 0x1dafc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAFC4u, 0x1DAFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAFCCu;
label_1dafcc:
    // 0x1dafcc: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1DAFCCu;
    {
        const bool branch_taken_0x1dafcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAFCCu;
        // 0x1dafd0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dafcc) {
            ctx->pc = 0x1DAF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1daf00;
        }
    }
    ctx->pc = 0x1DAFD4u;
label_1dafd4:
    // 0x1dafd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1dafd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dafd8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAFD8u;
    SET_GPR_U32(ctx, 31, 0x1DAFE0u);
    ctx->pc = 0x1DAFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAFD8u;
    // 0x1dafdc: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAFD8u, 0x1DAFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAFE0u;
label_1dafe0:
    // 0x1dafe0: 0x26101788  addiu       $s0, $s0, 0x1788
    ctx->pc = 0x1dafe0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6024));
    // 0x1dafe4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAFE4u;
    SET_GPR_U32(ctx, 31, 0x1DAFECu);
    ctx->pc = 0x1DAFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAFE4u;
    // 0x1dafe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAFE4u, 0x1DAFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAFECu;
label_1dafec:
    // 0x1dafec: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DAFECu;
    SET_GPR_U32(ctx, 31, 0x1DAFF4u);
    ctx->pc = 0x1DAFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAFECu;
    // 0x1daff0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DAFECu, 0x1DAFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAFF4u;
label_1daff4:
    // 0x1daff4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DAFF4u;
    SET_GPR_U32(ctx, 31, 0x1DAFFCu);
    ctx->pc = 0x1DAFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAFF4u;
    // 0x1daff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DAFF4u, 0x1DAFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAFFCu;
label_1daffc:
    // 0x1daffc: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1DAFFCu;
    SET_GPR_U32(ctx, 31, 0x1DB004u);
    ctx->pc = 0x1DB000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAFFCu;
    // 0x1db000: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1DAFFCu, 0x1DB004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB004u;
label_1db004:
    // 0x1db004: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x1DB004u;
    {
        const bool branch_taken_0x1db004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB004u;
        // 0x1db008: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db004) {
            ctx->pc = 0x1DAF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1daf00;
        }
    }
    ctx->pc = 0x1DB00Cu;
    // 0x1db00c: 0x0  nop
    ctx->pc = 0x1db00cu;
    // NOP
    ctx->pc = 0x1db010u;
}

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

// Function: sub_0017AF20
// Address: 0x17af20 - 0x17b3b4
void sub_0017AF20_0x17af20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AF20_0x17af20");
#endif

    switch (ctx->pc) {
        case 0x17af58u: goto label_17af58;
        case 0x17af68u: goto label_17af68;
        case 0x17af7cu: goto label_17af7c;
        case 0x17af9cu: goto label_17af9c;
        case 0x17afdcu: goto label_17afdc;
        case 0x17afecu: goto label_17afec;
        case 0x17b008u: goto label_17b008;
        case 0x17b028u: goto label_17b028;
        case 0x17b060u: goto label_17b060;
        case 0x17b070u: goto label_17b070;
        case 0x17b084u: goto label_17b084;
        case 0x17b0a4u: goto label_17b0a4;
        case 0x17b0e4u: goto label_17b0e4;
        case 0x17b0f4u: goto label_17b0f4;
        case 0x17b110u: goto label_17b110;
        case 0x17b130u: goto label_17b130;
        case 0x17b168u: goto label_17b168;
        case 0x17b178u: goto label_17b178;
        case 0x17b18cu: goto label_17b18c;
        case 0x17b1acu: goto label_17b1ac;
        case 0x17b1f0u: goto label_17b1f0;
        case 0x17b200u: goto label_17b200;
        case 0x17b220u: goto label_17b220;
        case 0x17b240u: goto label_17b240;
        case 0x17b278u: goto label_17b278;
        case 0x17b288u: goto label_17b288;
        case 0x17b29cu: goto label_17b29c;
        case 0x17b2bcu: goto label_17b2bc;
        case 0x17b2f8u: goto label_17b2f8;
        case 0x17b308u: goto label_17b308;
        case 0x17b320u: goto label_17b320;
        case 0x17b338u: goto label_17b338;
        case 0x17b370u: goto label_17b370;
        case 0x17b380u: goto label_17b380;
        case 0x17b394u: goto label_17b394;
        default: break;
    }

    ctx->pc = 0x17af20u;

    // 0x17af20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17af20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17af24: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17af24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17af28: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17af28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17af2c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17af2cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17af30: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17af30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17af34: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17AF34u;
    {
        const bool branch_taken_0x17af34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17af34) {
            ctx->pc = 0x17AF70u;
            goto label_17af70;
        }
    }
    ctx->pc = 0x17AF3Cu;
    // 0x17af3c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17af3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17af40: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17af40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17af44: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17af44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17af48: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17af48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17af4c: 0x2406006e  addiu       $a2, $zero, 0x6E
    ctx->pc = 0x17af4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x17af50: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17AF50u;
    SET_GPR_U32(ctx, 31, 0x17AF58u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17AF50u, 0x17AF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AF58u;
label_17af58:
    // 0x17af58: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17af58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17af5c: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17af5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17af60: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17AF60u;
    SET_GPR_U32(ctx, 31, 0x17AF68u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17AF60u, 0x17AF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AF68u;
label_17af68:
    // 0x17af68: 0x0  nop
    ctx->pc = 0x17af68u;
    // NOP
    // 0x17af6c: 0xd  break       0
    ctx->pc = 0x17af6cu;
    runtime->handleBreak(rdram, ctx);
label_17af70:
    // 0x17af70: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17af70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17af74: 0xc05fb1c  jal         func_17EC70
    ctx->pc = 0x17AF74u;
    SET_GPR_U32(ctx, 31, 0x17AF7Cu);
    ctx->pc = 0x17EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17EC70u, 0x17AF74u, 0x17AF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AF7Cu;
label_17af7c:
    // 0x17af7c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17af7cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17af80: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17af80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17af84: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17af84u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17af88: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17af88u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17af8c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17af8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17af90: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17af90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17af94: 0x3e00008  jr          $ra
    ctx->pc = 0x17AF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AF9Cu;
label_17af9c:
    // 0x17af9c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17af9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17afa0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17afa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17afa4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17afa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17afa8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17afa8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17afac: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17afacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17afb0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17afb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17afb4: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17afb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17afb8: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17AFB8u;
    {
        const bool branch_taken_0x17afb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17afb8) {
            ctx->pc = 0x17AFF4u;
            goto label_17aff4;
        }
    }
    ctx->pc = 0x17AFC0u;
    // 0x17afc0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17afc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17afc4: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17afc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17afc8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17afc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17afcc: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17afccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17afd0: 0x24060076  addiu       $a2, $zero, 0x76
    ctx->pc = 0x17afd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x17afd4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17AFD4u;
    SET_GPR_U32(ctx, 31, 0x17AFDCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17AFD4u, 0x17AFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AFDCu;
label_17afdc:
    // 0x17afdc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17afdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17afe0: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17afe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17afe4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17AFE4u;
    SET_GPR_U32(ctx, 31, 0x17AFECu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17AFE4u, 0x17AFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AFECu;
label_17afec:
    // 0x17afec: 0x0  nop
    ctx->pc = 0x17afecu;
    // NOP
    // 0x17aff0: 0xd  break       0
    ctx->pc = 0x17aff0u;
    runtime->handleBreak(rdram, ctx);
label_17aff4:
    // 0x17aff4: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17aff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17aff8: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17affc: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x17affcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17b000: 0xc05fb3d  jal         func_17ECF4
    ctx->pc = 0x17B000u;
    SET_GPR_U32(ctx, 31, 0x17B008u);
    ctx->pc = 0x17ECF4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECF4u, 0x17B000u, 0x17B008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B008u;
label_17b008:
    // 0x17b008: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17b008u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b00c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17b00cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b010: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b010u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b014: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17b014u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b018: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17b018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17b01c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17b01cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17b020: 0x3e00008  jr          $ra
    ctx->pc = 0x17B020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B028u;
label_17b028:
    // 0x17b028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b02c: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17b02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17b030: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17b030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17b034: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b034u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b038: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b03c: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B03Cu;
    {
        const bool branch_taken_0x17b03c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b03c) {
            ctx->pc = 0x17B078u;
            goto label_17b078;
        }
    }
    ctx->pc = 0x17B044u;
    // 0x17b044: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b048: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b04c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b04cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b050: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b054: 0x2406007e  addiu       $a2, $zero, 0x7E
    ctx->pc = 0x17b054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x17b058: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B058u;
    SET_GPR_U32(ctx, 31, 0x17B060u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B058u, 0x17B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B060u;
label_17b060:
    // 0x17b060: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b064: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b068: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B068u;
    SET_GPR_U32(ctx, 31, 0x17B070u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B068u, 0x17B070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B070u;
label_17b070:
    // 0x17b070: 0x0  nop
    ctx->pc = 0x17b070u;
    // NOP
    // 0x17b074: 0xd  break       0
    ctx->pc = 0x17b074u;
    runtime->handleBreak(rdram, ctx);
label_17b078:
    // 0x17b078: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b07c: 0xc05fb6a  jal         func_17EDA8
    ctx->pc = 0x17B07Cu;
    SET_GPR_U32(ctx, 31, 0x17B084u);
    ctx->pc = 0x17EDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17EDA8u, 0x17B07Cu, 0x17B084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B084u;
label_17b084:
    // 0x17b084: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17b084u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b088: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17b088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b08c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b08cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b090: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17b090u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b094: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17b094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17b098: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17b098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17b09c: 0x3e00008  jr          $ra
    ctx->pc = 0x17B09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B0A4u;
label_17b0a4:
    // 0x17b0a4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17b0a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17b0a8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17b0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17b0ac: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17b0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17b0b0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b0b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b0b4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17b0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17b0b8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17b0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17b0bc: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b0bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b0c0: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B0C0u;
    {
        const bool branch_taken_0x17b0c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b0c0) {
            ctx->pc = 0x17B0FCu;
            goto label_17b0fc;
        }
    }
    ctx->pc = 0x17B0C8u;
    // 0x17b0c8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b0cc: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b0d0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b0d4: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b0d8: 0x24060087  addiu       $a2, $zero, 0x87
    ctx->pc = 0x17b0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x17b0dc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B0DCu;
    SET_GPR_U32(ctx, 31, 0x17B0E4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B0DCu, 0x17B0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B0E4u;
label_17b0e4:
    // 0x17b0e4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b0e8: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b0ec: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B0ECu;
    SET_GPR_U32(ctx, 31, 0x17B0F4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B0ECu, 0x17B0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B0F4u;
label_17b0f4:
    // 0x17b0f4: 0x0  nop
    ctx->pc = 0x17b0f4u;
    // NOP
    // 0x17b0f8: 0xd  break       0
    ctx->pc = 0x17b0f8u;
    runtime->handleBreak(rdram, ctx);
label_17b0fc:
    // 0x17b0fc: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b100: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17b100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17b104: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x17b104u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17b108: 0xc05fb8c  jal         func_17EE30
    ctx->pc = 0x17B108u;
    SET_GPR_U32(ctx, 31, 0x17B110u);
    ctx->pc = 0x17EE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17EE30u, 0x17B108u, 0x17B110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B110u;
label_17b110:
    // 0x17b110: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17b110u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b114: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17b114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b118: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b118u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b11c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17b11cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b120: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17b120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17b124: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17b124u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17b128: 0x3e00008  jr          $ra
    ctx->pc = 0x17B128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B130u;
label_17b130:
    // 0x17b130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b134: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17b134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17b138: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17b138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17b13c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b13cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b140: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b140u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b144: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B144u;
    {
        const bool branch_taken_0x17b144 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b144) {
            ctx->pc = 0x17B180u;
            goto label_17b180;
        }
    }
    ctx->pc = 0x17B14Cu;
    // 0x17b14c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b14cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b150: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b154: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b158: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b15c: 0x2406008f  addiu       $a2, $zero, 0x8F
    ctx->pc = 0x17b15cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    // 0x17b160: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B160u;
    SET_GPR_U32(ctx, 31, 0x17B168u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B160u, 0x17B168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B168u;
label_17b168:
    // 0x17b168: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b168u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b16c: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b170: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B170u;
    SET_GPR_U32(ctx, 31, 0x17B178u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B170u, 0x17B178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B178u;
label_17b178:
    // 0x17b178: 0x0  nop
    ctx->pc = 0x17b178u;
    // NOP
    // 0x17b17c: 0xd  break       0
    ctx->pc = 0x17b17cu;
    runtime->handleBreak(rdram, ctx);
label_17b180:
    // 0x17b180: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b184: 0xc05fbcf  jal         func_17EF3C
    ctx->pc = 0x17B184u;
    SET_GPR_U32(ctx, 31, 0x17B18Cu);
    ctx->pc = 0x17EF3Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17EF3Cu, 0x17B184u, 0x17B18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B18Cu;
label_17b18c:
    // 0x17b18c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17b18cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b190: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17b190u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b194: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b194u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b198: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17b198u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b19c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17b19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17b1a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17b1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17b1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x17B1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B1ACu;
label_17b1ac:
    // 0x17b1ac: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17b1acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17b1b0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17b1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17b1b4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17b1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17b1b8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b1b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b1bc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17b1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17b1c0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17b1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17b1c4: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17b1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17b1c8: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b1c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b1cc: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B1CCu;
    {
        const bool branch_taken_0x17b1cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b1cc) {
            ctx->pc = 0x17B208u;
            goto label_17b208;
        }
    }
    ctx->pc = 0x17B1D4u;
    // 0x17b1d4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b1d8: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b1dc: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b1e0: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b1e4: 0x24060098  addiu       $a2, $zero, 0x98
    ctx->pc = 0x17b1e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x17b1e8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B1E8u;
    SET_GPR_U32(ctx, 31, 0x17B1F0u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B1E8u, 0x17B1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B1F0u;
label_17b1f0:
    // 0x17b1f0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b1f4: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b1f8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B1F8u;
    SET_GPR_U32(ctx, 31, 0x17B200u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B1F8u, 0x17B200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B200u;
label_17b200:
    // 0x17b200: 0x0  nop
    ctx->pc = 0x17b200u;
    // NOP
    // 0x17b204: 0xd  break       0
    ctx->pc = 0x17b204u;
    runtime->handleBreak(rdram, ctx);
label_17b208:
    // 0x17b208: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b20c: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17b20cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17b210: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x17b210u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17b214: 0x8fc70008  lw          $a3, 0x8($fp)
    ctx->pc = 0x17b214u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17b218: 0xc05fbf1  jal         func_17EFC4
    ctx->pc = 0x17B218u;
    SET_GPR_U32(ctx, 31, 0x17B220u);
    ctx->pc = 0x17EFC4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17EFC4u, 0x17B218u, 0x17B220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B220u;
label_17b220:
    // 0x17b220: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17b220u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b224: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17b224u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b228: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b228u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b22c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17b22cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b230: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17b230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17b234: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17b234u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17b238: 0x3e00008  jr          $ra
    ctx->pc = 0x17B238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B240u;
label_17b240:
    // 0x17b240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b244: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17b244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17b248: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17b248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17b24c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b24cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b250: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b254: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B254u;
    {
        const bool branch_taken_0x17b254 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b254) {
            ctx->pc = 0x17B290u;
            goto label_17b290;
        }
    }
    ctx->pc = 0x17B25Cu;
    // 0x17b25c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b25cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b260: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b264: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b268: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b26c: 0x240600a0  addiu       $a2, $zero, 0xA0
    ctx->pc = 0x17b26cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x17b270: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B270u;
    SET_GPR_U32(ctx, 31, 0x17B278u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B270u, 0x17B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B278u;
label_17b278:
    // 0x17b278: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b27c: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b280: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B280u;
    SET_GPR_U32(ctx, 31, 0x17B288u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B280u, 0x17B288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B288u;
label_17b288:
    // 0x17b288: 0x0  nop
    ctx->pc = 0x17b288u;
    // NOP
    // 0x17b28c: 0xd  break       0
    ctx->pc = 0x17b28cu;
    runtime->handleBreak(rdram, ctx);
label_17b290:
    // 0x17b290: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b294: 0xc05fc24  jal         func_17F090
    ctx->pc = 0x17B294u;
    SET_GPR_U32(ctx, 31, 0x17B29Cu);
    ctx->pc = 0x17F090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F090u, 0x17B294u, 0x17B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B29Cu;
label_17b29c:
    // 0x17b29c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17b29cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b2a0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17b2a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b2a4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b2a4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b2a8: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17b2a8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b2ac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17b2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17b2b0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17b2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17b2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x17B2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B2BCu;
label_17b2bc:
    // 0x17b2bc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17b2bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17b2c0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17b2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17b2c4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17b2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17b2c8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b2c8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b2cc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17b2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17b2d0: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b2d4: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B2D4u;
    {
        const bool branch_taken_0x17b2d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b2d4) {
            ctx->pc = 0x17B310u;
            goto label_17b310;
        }
    }
    ctx->pc = 0x17B2DCu;
    // 0x17b2dc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b2e0: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b2e4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b2e8: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b2ec: 0x240600a8  addiu       $a2, $zero, 0xA8
    ctx->pc = 0x17b2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x17b2f0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B2F0u;
    SET_GPR_U32(ctx, 31, 0x17B2F8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B2F0u, 0x17B2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B2F8u;
label_17b2f8:
    // 0x17b2f8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b2fc: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b300: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B300u;
    SET_GPR_U32(ctx, 31, 0x17B308u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B300u, 0x17B308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B308u;
label_17b308:
    // 0x17b308: 0x0  nop
    ctx->pc = 0x17b308u;
    // NOP
    // 0x17b30c: 0xd  break       0
    ctx->pc = 0x17b30cu;
    runtime->handleBreak(rdram, ctx);
label_17b310:
    // 0x17b310: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b314: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x17b314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17b318: 0xc05fc46  jal         func_17F118
    ctx->pc = 0x17B318u;
    SET_GPR_U32(ctx, 31, 0x17B320u);
    ctx->pc = 0x17F118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F118u, 0x17B318u, 0x17B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B320u;
label_17b320:
    // 0x17b320: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b320u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b324: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17b324u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b328: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17b328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17b32c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17b32cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17b330: 0x3e00008  jr          $ra
    ctx->pc = 0x17B330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B338u;
label_17b338:
    // 0x17b338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b33c: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17b33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17b340: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17b340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17b344: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17b344u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b348: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17b348u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b34c: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17B34Cu;
    {
        const bool branch_taken_0x17b34c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b34c) {
            ctx->pc = 0x17B388u;
            goto label_17b388;
        }
    }
    ctx->pc = 0x17B354u;
    // 0x17b354: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b358: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17b358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17b35c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17b35cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17b360: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17b360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17b364: 0x240600b0  addiu       $a2, $zero, 0xB0
    ctx->pc = 0x17b364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x17b368: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B368u;
    SET_GPR_U32(ctx, 31, 0x17B370u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B368u, 0x17B370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B370u;
label_17b370:
    // 0x17b370: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17b370u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17b374: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17b374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17b378: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17B378u;
    SET_GPR_U32(ctx, 31, 0x17B380u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17B378u, 0x17B380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B380u;
label_17b380:
    // 0x17b380: 0x0  nop
    ctx->pc = 0x17b380u;
    // NOP
    // 0x17b384: 0xd  break       0
    ctx->pc = 0x17b384u;
    runtime->handleBreak(rdram, ctx);
label_17b388:
    // 0x17b388: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17b388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17b38c: 0xc05fc67  jal         func_17F19C
    ctx->pc = 0x17B38Cu;
    SET_GPR_U32(ctx, 31, 0x17B394u);
    ctx->pc = 0x17F19Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F19Cu, 0x17B38Cu, 0x17B394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B394u;
label_17b394:
    // 0x17b394: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17b394u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b398: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17b398u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b39c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17b39cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b3a0: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17b3a0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b3a4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17b3a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17b3a8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17b3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17b3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x17B3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B3B4u;
}

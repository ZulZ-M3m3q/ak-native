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

// Function: sub_0015EBB8
// Address: 0x15ebb8 - 0x15ec7c
void sub_0015EBB8_0x15ebb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EBB8_0x15ebb8");
#endif

    switch (ctx->pc) {
        case 0x15ec0cu: goto label_15ec0c;
        case 0x15ec14u: goto label_15ec14;
        case 0x15ec24u: goto label_15ec24;
        case 0x15ec2cu: goto label_15ec2c;
        case 0x15ec44u: goto label_15ec44;
        case 0x15ec68u: goto label_15ec68;
        default: break;
    }

    ctx->pc = 0x15ebb8u;

    // 0x15ebb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15ebb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15ebbc: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15ebbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15ebc0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15ebc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15ebc4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15ebc4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ebc8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15ebc8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15ebcc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15ebccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ebd0: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15ebd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15ebd4: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15ebd4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ebd8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15ebd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x15ebdc: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15ebdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15ebe0: 0x2dcf0013  sltiu       $t7, $t6, 0x13
    ctx->pc = 0x15ebe0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x15ebe4: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x15EBE4u;
    {
        const bool branch_taken_0x15ebe4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ebe4) {
            ctx->pc = 0x15EC68u;
            goto label_15ec68;
        }
    }
    ctx->pc = 0x15EBECu;
    // 0x15ebec: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15ebecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15ebf0: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x15ebf0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x15ebf4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x15ebf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x15ebf8: 0x25ef84dc  addiu       $t7, $t7, -0x7B24
    ctx->pc = 0x15ebf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935772));
    // 0x15ebfc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15ebfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ec00: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15ec00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ec04: 0x1e00008  jr          $t7
    ctx->pc = 0x15EC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x15EC0Cu: goto label_15ec0c;
            case 0x15EC2Cu: goto label_15ec2c;
            case 0x15EC68u: goto label_15ec68;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EC04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x15EC0Cu;
label_15ec0c:
    // 0x15ec0c: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15EC0Cu;
    SET_GPR_U32(ctx, 31, 0x15EC14u);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15EC0Cu, 0x15EC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EC14u;
label_15ec14:
    // 0x15ec14: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15ec14u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ec18: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15ec18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ec1c: 0xc0578f9  jal         func_15E3E4
    ctx->pc = 0x15EC1Cu;
    SET_GPR_U32(ctx, 31, 0x15EC24u);
    ctx->pc = 0x15EC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EC1Cu;
    // 0x15ec20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E4u, 0x15EC1Cu, 0x15EC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EC24u;
label_15ec24:
    // 0x15ec24: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x15EC24u;
    {
        const bool branch_taken_0x15ec24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ec24) {
            ctx->pc = 0x15EC68u;
            goto label_15ec68;
        }
    }
    ctx->pc = 0x15EC2Cu;
label_15ec2c:
    // 0x15ec2c: 0x8f8e92c0  lw          $t6, -0x6D40($gp)
    ctx->pc = 0x15ec2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15ec30: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x15ec30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x15ec34: 0x1cf7825  or          $t7, $t6, $t7
    ctx->pc = 0x15ec34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x15ec38: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15ec38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x15ec3c: 0xc057484  jal         func_15D210
    ctx->pc = 0x15EC3Cu;
    SET_GPR_U32(ctx, 31, 0x15EC44u);
    ctx->pc = 0x15D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D210u, 0x15EC3Cu, 0x15EC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EC44u;
label_15ec44:
    // 0x15ec44: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x15ec44u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ec48: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x15ec48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x15ec4c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15ec4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15ec50: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15ec50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15ec54: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x15ec54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x15ec58: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x15ec58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ec5c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15ec5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ec60: 0xc05793e  jal         func_15E4F8
    ctx->pc = 0x15EC60u;
    SET_GPR_U32(ctx, 31, 0x15EC68u);
    ctx->pc = 0x15EC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EC60u;
    // 0x15ec64: 0xa1cf0001  sb          $t7, 0x1($t6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E4F8u, 0x15EC60u, 0x15EC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EC68u;
label_15ec68:
    // 0x15ec68: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15ec68u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ec6c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15ec6cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ec70: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15ec70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ec74: 0x3e00008  jr          $ra
    ctx->pc = 0x15EC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EC74u;
        // 0x15ec78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EC7Cu;
}

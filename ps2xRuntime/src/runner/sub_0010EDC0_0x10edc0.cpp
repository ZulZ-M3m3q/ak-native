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

// Function: sub_0010EDC0
// Address: 0x10edc0 - 0x10eea0
void sub_0010EDC0_0x10edc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010EDC0_0x10edc0");
#endif

    switch (ctx->pc) {
        case 0x10ee20u: goto label_10ee20;
        case 0x10ee40u: goto label_10ee40;
        case 0x10ee48u: goto label_10ee48;
        case 0x10ee78u: goto label_10ee78;
        case 0x10ee8cu: goto label_10ee8c;
        case 0x10ee94u: goto label_10ee94;
        default: break;
    }

    ctx->pc = 0x10edc0u;

    // 0x10edc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10edc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10edc4: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10edc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10edc8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10edc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10edcc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10edccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10edd0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x10edd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x10edd4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x10edd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x10edd8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10edd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eddc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10eddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10ede0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x10ede0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x10ede4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x10ede4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ede8: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10ede8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10edec: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x10edecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x10edf0: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x10edf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10edf4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x10edf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10edf8: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x10edf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10edfc: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10edfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10ee00: 0x1cf8021  addu        $s0, $t6, $t7
    ctx->pc = 0x10ee00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x10ee04: 0x2613008c  addiu       $s3, $s0, 0x8C
    ctx->pc = 0x10ee04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    // 0x10ee08: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x10ee08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x10ee0c: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x10EE0Cu;
    {
        const bool branch_taken_0x10ee0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EE0Cu;
        // 0x10ee10: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ee0c) {
            ctx->pc = 0x10EE78u;
            goto label_10ee78;
        }
    }
    ctx->pc = 0x10EE14u;
    // 0x10ee14: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10ee14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ee18: 0x122f0009  beq         $s1, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x10EE18u;
    {
        const bool branch_taken_0x10ee18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x10ee18) {
            ctx->pc = 0x10EE40u;
            goto label_10ee40;
        }
    }
    ctx->pc = 0x10EE20u;
label_10ee20:
    // 0x10ee20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ee20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ee24: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10ee24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10ee28: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10ee28u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ee2c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10ee2cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10ee30: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x10ee30u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10ee34: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x10ee34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x10ee38: 0x3e00008  jr          $ra
    ctx->pc = 0x10EE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EE38u;
        // 0x10ee3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EE40u;
label_10ee40:
    // 0x10ee40: 0xc04f868  jal         func_13E1A0
    ctx->pc = 0x10EE40u;
    SET_GPR_U32(ctx, 31, 0x10EE48u);
    ctx->pc = 0x10EE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EE40u;
    // 0x10ee44: 0x2604008c  addiu       $a0, $s0, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1A0u, 0x10EE40u, 0x10EE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EE48u;
label_10ee48:
    // 0x10ee48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x10ee48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ee4c: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x10EE4Cu;
    {
        const bool branch_taken_0x10ee4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EE4Cu;
        // 0x10ee50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ee4c) {
            ctx->pc = 0x10EE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ee20;
        }
    }
    ctx->pc = 0x10EE54u;
    // 0x10ee54: 0xa2110088  sb          $s1, 0x88($s0)
    ctx->pc = 0x10ee54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 17));
    // 0x10ee58: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10ee58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ee5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ee5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ee60: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10ee60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10ee64: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10ee64u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10ee68: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x10ee68u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10ee6c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x10ee6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x10ee70: 0x8043912  j           func_10E448
    ctx->pc = 0x10EE70u;
    ctx->pc = 0x10EE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EE70u;
    // 0x10ee74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E448u;
    sub_0010E448_0x10e448(rdram, ctx, runtime); return;
    ctx->pc = 0x10EE78u;
label_10ee78:
    // 0x10ee78: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x10ee78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x10ee7c: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x10ee7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x10ee80: 0x24c69f00  addiu       $a2, $a2, -0x6100
    ctx->pc = 0x10ee80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942464));
    // 0x10ee84: 0xc0803d2  jal         func_200F48
    ctx->pc = 0x10EE84u;
    SET_GPR_U32(ctx, 31, 0x10EE8Cu);
    ctx->pc = 0x10EE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EE84u;
    // 0x10ee88: 0x24e79f08  addiu       $a3, $a3, -0x60F8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x10EE84u, 0x10EE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EE8Cu;
label_10ee8c:
    // 0x10ee8c: 0xc04f85a  jal         func_13E168
    ctx->pc = 0x10EE8Cu;
    SET_GPR_U32(ctx, 31, 0x10EE94u);
    ctx->pc = 0x10EE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EE8Cu;
    // 0x10ee90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E168u, 0x10EE8Cu, 0x10EE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EE94u;
label_10ee94:
    // 0x10ee94: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10ee94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ee98: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x10EE98u;
    {
        const bool branch_taken_0x10ee98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EE98u;
        // 0x10ee9c: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ee98) {
            ctx->pc = 0x10EE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ee20;
        }
    }
    ctx->pc = 0x10EEA0u;
}

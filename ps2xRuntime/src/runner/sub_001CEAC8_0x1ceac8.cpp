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

// Function: sub_001CEAC8
// Address: 0x1ceac8 - 0x1cec24
void sub_001CEAC8_0x1ceac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEAC8_0x1ceac8");
#endif

    switch (ctx->pc) {
        case 0x1ceaf4u: goto label_1ceaf4;
        case 0x1ceb18u: goto label_1ceb18;
        case 0x1ceb30u: goto label_1ceb30;
        case 0x1ceb4cu: goto label_1ceb4c;
        case 0x1ceb5cu: goto label_1ceb5c;
        case 0x1ceb78u: goto label_1ceb78;
        case 0x1ceba4u: goto label_1ceba4;
        case 0x1cebb0u: goto label_1cebb0;
        case 0x1cebd4u: goto label_1cebd4;
        case 0x1cebf8u: goto label_1cebf8;
        default: break;
    }

    ctx->pc = 0x1ceac8u;

    // 0x1ceac8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ceac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ceacc: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1ceaccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cead0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cead0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1cead4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cead4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cead8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cead8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1ceadc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ceadcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1ceae0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1ceae0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1ceae4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ceae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ceae8: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1ceae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ceaec: 0xc0739ea  jal         func_1CE7A8
    ctx->pc = 0x1CEAECu;
    SET_GPR_U32(ctx, 31, 0x1CEAF4u);
    ctx->pc = 0x1CE7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE7A8u, 0x1CEAECu, 0x1CEAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEAF4u;
label_1ceaf4:
    // 0x1ceaf4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ceaf4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceaf8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1ceaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1ceafc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ceafcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ceb00: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CEB00u;
    {
        const bool branch_taken_0x1ceb00 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ceb00) {
            ctx->pc = 0x1CEB18u;
            goto label_1ceb18;
        }
    }
    ctx->pc = 0x1CEB08u;
    // 0x1ceb08: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ceb08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ceb0c: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1ceb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1ceb10: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1CEB10u;
    {
        const bool branch_taken_0x1ceb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ceb10) {
            ctx->pc = 0x1CEBDCu;
            goto label_1cebdc;
        }
    }
    ctx->pc = 0x1CEB18u;
label_1ceb18:
    // 0x1ceb18: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ceb18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ceb1c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1ceb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1ceb20: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ceb20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ceb24: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x1ceb24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x1ceb28: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1ceb28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1ceb2c: 0xafc00014  sw          $zero, 0x14($fp)
    ctx->pc = 0x1ceb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 0));
label_1ceb30:
    // 0x1ceb30: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1ceb30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1ceb34: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ceb34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ceb38: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1ceb38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1ceb3c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CEB3Cu;
    {
        const bool branch_taken_0x1ceb3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ceb3c) {
            ctx->pc = 0x1CEB4Cu;
            goto label_1ceb4c;
        }
    }
    ctx->pc = 0x1CEB44u;
    // 0x1ceb44: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1CEB44u;
    {
        const bool branch_taken_0x1ceb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ceb44) {
            ctx->pc = 0x1CEBA4u;
            goto label_1ceba4;
        }
    }
    ctx->pc = 0x1CEB4Cu;
label_1ceb4c:
    // 0x1ceb4c: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1ceb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ceb50: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1ceb50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ceb54: 0xc073a4a  jal         func_1CE928
    ctx->pc = 0x1CEB54u;
    SET_GPR_U32(ctx, 31, 0x1CEB5Cu);
    ctx->pc = 0x1CE928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE928u, 0x1CEB54u, 0x1CEB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB5Cu;
label_1ceb5c:
    // 0x1ceb5c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ceb5cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceb60: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ceb60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1ceb64: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1ceb64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1ceb68: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CEB68u;
    {
        const bool branch_taken_0x1ceb68 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ceb68) {
            ctx->pc = 0x1CEB78u;
            goto label_1ceb78;
        }
    }
    ctx->pc = 0x1CEB70u;
    // 0x1ceb70: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1CEB70u;
    {
        const bool branch_taken_0x1ceb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ceb70) {
            ctx->pc = 0x1CEBA4u;
            goto label_1ceba4;
        }
    }
    ctx->pc = 0x1CEB78u;
label_1ceb78:
    // 0x1ceb78: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ceb78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ceb7c: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x1ceb7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x1ceb80: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1ceb80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1ceb84: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1ceb84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ceb88: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1ceb88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1ceb8c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1ceb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1ceb90: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1ceb90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1ceb94: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1ceb94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1ceb98: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1ceb98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1ceb9c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1CEB9Cu;
    {
        const bool branch_taken_0x1ceb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ceb9c) {
            ctx->pc = 0x1CEB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ceb30;
        }
    }
    ctx->pc = 0x1CEBA4u;
label_1ceba4:
    // 0x1ceba4: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x1ceba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ceba8: 0xc073a83  jal         func_1CEA0C
    ctx->pc = 0x1CEBA8u;
    SET_GPR_U32(ctx, 31, 0x1CEBB0u);
    ctx->pc = 0x1CEA0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEA0Cu, 0x1CEBA8u, 0x1CEBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEBB0u;
label_1cebb0:
    // 0x1cebb0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cebb0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cebb4: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cebb4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1cebb8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cebb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cebbc: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CEBBCu;
    {
        const bool branch_taken_0x1cebbc = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cebbc) {
            ctx->pc = 0x1CEBD4u;
            goto label_1cebd4;
        }
    }
    ctx->pc = 0x1CEBC4u;
    // 0x1cebc4: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1cebc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1cebc8: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1cebc8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1cebcc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CEBCCu;
    {
        const bool branch_taken_0x1cebcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cebcc) {
            ctx->pc = 0x1CEBDCu;
            goto label_1cebdc;
        }
    }
    ctx->pc = 0x1CEBD4u;
label_1cebd4:
    // 0x1cebd4: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1cebd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1cebd8: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1cebd8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1cebdc:
    // 0x1cebdc: 0x8fc2001c  lw          $v0, 0x1C($fp)
    ctx->pc = 0x1cebdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1cebe0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cebe0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cebe4: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cebe4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cebe8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cebe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cebec: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cebecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cebf0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEBF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEBF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEBF8u;
label_1cebf8:
    // 0x1cebf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cebf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cebfc: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cebfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cec00: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cec00u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec04: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cec04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cec08: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cec08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cec0c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cec0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cec10: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cec10u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec14: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cec14u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cec18: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cec18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cec1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEC24u;
}

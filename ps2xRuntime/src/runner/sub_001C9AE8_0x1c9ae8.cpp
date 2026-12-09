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

// Function: sub_001C9AE8
// Address: 0x1c9ae8 - 0x1c9bd4
void sub_001C9AE8_0x1c9ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9AE8_0x1c9ae8");
#endif

    switch (ctx->pc) {
        case 0x1c9b14u: goto label_1c9b14;
        case 0x1c9b30u: goto label_1c9b30;
        case 0x1c9b34u: goto label_1c9b34;
        case 0x1c9b54u: goto label_1c9b54;
        case 0x1c9b84u: goto label_1c9b84;
        case 0x1c9ba0u: goto label_1c9ba0;
        case 0x1c9bb4u: goto label_1c9bb4;
        default: break;
    }

    ctx->pc = 0x1c9ae8u;

    // 0x1c9ae8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c9ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c9aec: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c9aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1c9af0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c9af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1c9af4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c9af4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9af8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c9af8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c9afc: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c9afcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c9b00: 0x25ef22c8  addiu       $t7, $t7, 0x22C8
    ctx->pc = 0x1c9b00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8904));
    // 0x1c9b04: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c9b04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c9b08: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c9b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9b0c: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1C9B0Cu;
    SET_GPR_U32(ctx, 31, 0x1C9B14u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1C9B0Cu, 0x1C9B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9B14u;
label_1c9b14:
    // 0x1c9b14: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c9b14u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9b18: 0x2def0009  sltiu       $t7, $t7, 0x9
    ctx->pc = 0x1c9b18u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1c9b1c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C9B1Cu;
    {
        const bool branch_taken_0x1c9b1c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9b1c) {
            ctx->pc = 0x1C9B30u;
            goto label_1c9b30;
        }
    }
    ctx->pc = 0x1C9B24u;
    // 0x1c9b24: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1c9b24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
    // 0x1c9b28: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1C9B28u;
    {
        const bool branch_taken_0x1c9b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9b28) {
            ctx->pc = 0x1C9BB8u;
            goto label_1c9bb8;
        }
    }
    ctx->pc = 0x1C9B30u;
label_1c9b30:
    // 0x1c9b30: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1c9b30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_1c9b34:
    // 0x1c9b34: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c9b34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9b38: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1c9b38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9b3c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c9b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c9b40: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1c9b40u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1c9b44: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9B44u;
    {
        const bool branch_taken_0x1c9b44 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9b44) {
            ctx->pc = 0x1C9B54u;
            goto label_1c9b54;
        }
    }
    ctx->pc = 0x1C9B4Cu;
    // 0x1c9b4c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1C9B4Cu;
    {
        const bool branch_taken_0x1c9b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9b4c) {
            ctx->pc = 0x1C9BB4u;
            goto label_1c9bb4;
        }
    }
    ctx->pc = 0x1C9B54u;
label_1c9b54:
    // 0x1c9b54: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1c9b54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c9b58: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c9b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9b5c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1c9b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1c9b60: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1c9b60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1c9b64: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1c9b64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1c9b68: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c9b68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c9b6c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c9b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c9b70: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c9b70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c9b74: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c9b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c9b78: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x1c9b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c9b7c: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1C9B7Cu;
    SET_GPR_U32(ctx, 31, 0x1C9B84u);
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1C9B7Cu, 0x1C9B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9B84u;
label_1c9b84:
    // 0x1c9b84: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c9b84u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9b88: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9B88u;
    {
        const bool branch_taken_0x1c9b88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9b88) {
            ctx->pc = 0x1C9BA0u;
            goto label_1c9ba0;
        }
    }
    ctx->pc = 0x1C9B90u;
    // 0x1c9b90: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c9b90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c9b94: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c9b94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c9b98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9B98u;
    {
        const bool branch_taken_0x1c9b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9b98) {
            ctx->pc = 0x1C9BB8u;
            goto label_1c9bb8;
        }
    }
    ctx->pc = 0x1C9BA0u;
label_1c9ba0:
    // 0x1c9ba0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c9ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c9ba4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c9ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c9ba8: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c9ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c9bac: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1C9BACu;
    {
        const bool branch_taken_0x1c9bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9bac) {
            ctx->pc = 0x1C9B34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9b34;
        }
    }
    ctx->pc = 0x1C9BB4u;
label_1c9bb4:
    // 0x1c9bb4: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1c9bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1c9bb8:
    // 0x1c9bb8: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1c9bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c9bbc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c9bbcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9bc0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c9bc0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c9bc4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c9bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c9bc8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c9bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c9bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9BD4u;
}

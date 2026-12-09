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

// Function: sub_0015DCCC
// Address: 0x15dccc - 0x15dd84
void sub_0015DCCC_0x15dccc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DCCC_0x15dccc");
#endif

    switch (ctx->pc) {
        case 0x15dcecu: goto label_15dcec;
        case 0x15dd58u: goto label_15dd58;
        case 0x15dd68u: goto label_15dd68;
        default: break;
    }

    ctx->pc = 0x15dcccu;

    // 0x15dccc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15dcccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15dcd0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15dcd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15dcd4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15dcd4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dcd8: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x15dcd8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dcdc: 0xa3cf0000  sb          $t7, 0x0($fp)
    ctx->pc = 0x15dcdcu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x15dce0: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x15dce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x15dce4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15dce4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x15dce8: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x15dce8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_15dcec:
    // 0x15dcec: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15dcecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15dcf0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15dcf0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15dcf4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x15dcf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x15dcf8: 0x25ef87a8  addiu       $t7, $t7, -0x7858
    ctx->pc = 0x15dcf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936488));
    // 0x15dcfc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15dcfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15dd00: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x15dd00u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15dd04: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x15dd04u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15dd08: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x15DD08u;
    {
        const bool branch_taken_0x15dd08 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x15dd08) {
            ctx->pc = 0x15DD30u;
            goto label_15dd30;
        }
    }
    ctx->pc = 0x15DD10u;
    // 0x15dd10: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15dd10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15dd14: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15dd14u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15dd18: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x15dd18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x15dd1c: 0x25ef87a8  addiu       $t7, $t7, -0x7858
    ctx->pc = 0x15dd1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936488));
    // 0x15dd20: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15dd20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15dd24: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15dd24u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15dd28: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x15DD28u;
    {
        const bool branch_taken_0x15dd28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15dd28) {
            ctx->pc = 0x15DD58u;
            goto label_15dd58;
        }
    }
    ctx->pc = 0x15DD30u;
label_15dd30:
    // 0x15dd30: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15dd30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15dd34: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x15dd34u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x15dd38: 0x25ce87ac  addiu       $t6, $t6, -0x7854
    ctx->pc = 0x15dd38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294936492));
    // 0x15dd3c: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x15dd3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15dd40: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x15dd40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15dd44: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15dd44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15dd48: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15dd48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15dd4c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15dd4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15dd50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15DD50u;
    {
        const bool branch_taken_0x15dd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15DD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DD50u;
        // 0x15dd54: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15dd50) {
            ctx->pc = 0x15DD68u;
            goto label_15dd68;
        }
    }
    ctx->pc = 0x15DD58u;
label_15dd58:
    // 0x15dd58: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15dd58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15dd5c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15dd5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15dd60: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x15DD60u;
    {
        const bool branch_taken_0x15dd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DD60u;
        // 0x15dd64: 0xafcf0008  sw          $t7, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15dd60) {
            ctx->pc = 0x15DCECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15dcec;
        }
    }
    ctx->pc = 0x15DD68u;
label_15dd68:
    // 0x15dd68: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15dd68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15dd6c: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x15dd6cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x15dd70: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15dd70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dd74: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15dd74u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dd78: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15dd78u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15dd7c: 0x3e00008  jr          $ra
    ctx->pc = 0x15DD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DD7Cu;
        // 0x15dd80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DD84u;
}

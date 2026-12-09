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

// Function: sub_00225F50
// Address: 0x225f50 - 0x225fb8
void sub_00225F50_0x225f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225F50_0x225f50");
#endif

    switch (ctx->pc) {
        case 0x225f50u: goto label_225f50;
        case 0x225f54u: goto label_225f54;
        case 0x225f58u: goto label_225f58;
        case 0x225f5cu: goto label_225f5c;
        case 0x225f60u: goto label_225f60;
        case 0x225f64u: goto label_225f64;
        case 0x225f68u: goto label_225f68;
        case 0x225f6cu: goto label_225f6c;
        case 0x225f70u: goto label_225f70;
        case 0x225f74u: goto label_225f74;
        case 0x225f78u: goto label_225f78;
        case 0x225f7cu: goto label_225f7c;
        case 0x225f80u: goto label_225f80;
        case 0x225f84u: goto label_225f84;
        case 0x225f88u: goto label_225f88;
        case 0x225f8cu: goto label_225f8c;
        case 0x225f90u: goto label_225f90;
        case 0x225f94u: goto label_225f94;
        case 0x225f98u: goto label_225f98;
        case 0x225f9cu: goto label_225f9c;
        case 0x225fa0u: goto label_225fa0;
        case 0x225fa4u: goto label_225fa4;
        case 0x225fa8u: goto label_225fa8;
        case 0x225facu: goto label_225fac;
        case 0x225fb0u: goto label_225fb0;
        case 0x225fb4u: goto label_225fb4;
        default: break;
    }

    ctx->pc = 0x225f50u;

label_225f50:
    // 0x225f50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x225f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_225f54:
    // 0x225f54: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x225f54u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_225f58:
    // 0x225f58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x225f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_225f5c:
    // 0x225f5c: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x225f5cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_225f60:
    // 0x225f60: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x225f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_225f64:
    // 0x225f64: 0x47043  sra         $t6, $a0, 1
    ctx->pc = 0x225f64u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 4), 1));
label_225f68:
    // 0x225f68: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x225f68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_225f6c:
    // 0x225f6c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x225f6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_225f70:
    // 0x225f70: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_225f74:
    if (ctx->pc == 0x225F74u) {
        ctx->pc = 0x225F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F70u;
        // 0x225f74: 0xae7021  addu        $t6, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225F78u;
        goto label_225f78;
    }
    ctx->pc = 0x225F70u;
    {
        const bool branch_taken_0x225f70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x225F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F70u;
        // 0x225f74: 0xae7021  addu        $t6, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225f70) {
            ctx->pc = 0x225FACu;
            goto label_225fac;
        }
    }
    ctx->pc = 0x225F78u;
label_225f78:
    // 0x225f78: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x225f78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
label_225f7c:
    // 0x225f7c: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x225f7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_225f80:
    // 0x225f80: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x225f80u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_225f84:
    // 0x225f84: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x225f84u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_225f88:
    // 0x225f88: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x225f88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_225f8c:
    // 0x225f8c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x225f8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_225f90:
    // 0x225f90: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x225f90u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_225f94:
    // 0x225f94: 0x25a5000c  addiu       $a1, $t5, 0xC
    ctx->pc = 0x225f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_225f98:
    // 0x225f98: 0x1c0f809  jalr        $t6
label_225f9c:
    if (ctx->pc == 0x225F9Cu) {
        ctx->pc = 0x225F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F98u;
        // 0x225f9c: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225FA0u;
        goto label_225fa0;
    }
    ctx->pc = 0x225F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x225FA0u);
        ctx->pc = 0x225F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225F98u;
        // 0x225f9c: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225F98u, 0x225FA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x225FA0u;
label_225fa0:
    // 0x225fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x225fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_225fa4:
    // 0x225fa4: 0x3e00008  jr          $ra
label_225fa8:
    if (ctx->pc == 0x225FA8u) {
        ctx->pc = 0x225FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225FA4u;
        // 0x225fa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225FACu;
        goto label_225fac;
    }
    ctx->pc = 0x225FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225FA4u;
        // 0x225fa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225FACu;
label_225fac:
    // 0x225fac: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_225fb0:
    if (ctx->pc == 0x225FB0u) {
        ctx->pc = 0x225FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225FACu;
        // 0x225fb0: 0x8dae0010  lw          $t6, 0x10($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x225FB4u;
        goto label_225fb4;
    }
    ctx->pc = 0x225FACu;
    {
        const bool branch_taken_0x225fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225FACu;
        // 0x225fb0: 0x8dae0010  lw          $t6, 0x10($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225fac) {
            ctx->pc = 0x225F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225f90;
        }
    }
    ctx->pc = 0x225FB4u;
label_225fb4:
    // 0x225fb4: 0x0  nop
    ctx->pc = 0x225fb4u;
    // NOP
    ctx->pc = 0x225fb8u;
}

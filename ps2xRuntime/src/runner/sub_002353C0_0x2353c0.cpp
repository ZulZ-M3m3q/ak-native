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

// Function: sub_002353C0
// Address: 0x2353c0 - 0x235458
void sub_002353C0_0x2353c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002353C0_0x2353c0");
#endif

    switch (ctx->pc) {
        case 0x235408u: goto label_235408;
        case 0x235428u: goto label_235428;
        case 0x235444u: goto label_235444;
        case 0x23544cu: goto label_23544c;
        default: break;
    }

    ctx->pc = 0x2353c0u;

    // 0x2353c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2353c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2353c4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x2353c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x2353c8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x2353c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x2353cc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2353ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2353d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2353d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2353d4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2353d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2353d8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x2353d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2353dc: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x2353dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x2353e0: 0x24a4fff4  addiu       $a0, $a1, -0xC
    ctx->pc = 0x2353e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967284));
    // 0x2353e4: 0x11e40012  beq         $t7, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2353E4u;
    {
        const bool branch_taken_0x2353e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x2353E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2353E4u;
        // 0x2353e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2353e4) {
            ctx->pc = 0x235430u;
            goto label_235430;
        }
    }
    ctx->pc = 0x2353ECu;
    // 0x2353ec: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x2353ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2353f0: 0x5e20014  bltzl       $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x2353F0u;
    {
        const bool branch_taken_0x2353f0 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x2353f0) {
            ctx->pc = 0x2353F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2353F0u;
            // 0x2353f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235444u;
            goto label_235444;
        }
    }
    ctx->pc = 0x2353F8u;
    // 0x2353f8: 0x8caffffc  lw          $t7, -0x4($a1)
    ctx->pc = 0x2353f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
    // 0x2353fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2353fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235400: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x235400u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x235404: 0xacaffffc  sw          $t7, -0x4($a1)
    ctx->pc = 0x235404u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294967292), GPR_U32(ctx, 15));
label_235408:
    // 0x235408: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x235408u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23540c: 0x8dcdfffc  lw          $t5, -0x4($t6)
    ctx->pc = 0x23540cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x235410: 0x25c4fff4  addiu       $a0, $t6, -0xC
    ctx->pc = 0x235410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967284));
    // 0x235414: 0x25afffff  addiu       $t7, $t5, -0x1
    ctx->pc = 0x235414u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x235418: 0x1da00003  bgtz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x235418u;
    {
        const bool branch_taken_0x235418 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x23541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235418u;
        // 0x23541c: 0xadcffffc  sw          $t7, -0x4($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235418) {
            ctx->pc = 0x235428u;
            goto label_235428;
        }
    }
    ctx->pc = 0x235420u;
    // 0x235420: 0xc089f54  jal         func_227D50
    ctx->pc = 0x235420u;
    SET_GPR_U32(ctx, 31, 0x235428u);
    ctx->pc = 0x235424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235420u;
    // 0x235424: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D50u, 0x235420u, 0x235428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235428u;
label_235428:
    // 0x235428: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x235428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x23542c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23542cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_235430:
    // 0x235430: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x235430u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x235434: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x235434u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x235438: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x235438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23543c: 0x3e00008  jr          $ra
    ctx->pc = 0x23543Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23543Cu;
        // 0x235440: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23543Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235444u;
label_235444:
    // 0x235444: 0xc08e6d8  jal         func_239B60
    ctx->pc = 0x235444u;
    SET_GPR_U32(ctx, 31, 0x23544Cu);
    ctx->pc = 0x235448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235444u;
    // 0x235448: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239B60u, 0x235444u, 0x23544Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23544Cu;
label_23544c:
    // 0x23544c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x23544Cu;
    {
        const bool branch_taken_0x23544c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23544Cu;
        // 0x235450: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23544c) {
            ctx->pc = 0x235408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235408;
        }
    }
    ctx->pc = 0x235454u;
    // 0x235454: 0x0  nop
    ctx->pc = 0x235454u;
    // NOP
    ctx->pc = 0x235458u;
}

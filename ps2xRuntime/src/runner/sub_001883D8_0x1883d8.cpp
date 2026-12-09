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

// Function: sub_001883D8
// Address: 0x1883d8 - 0x188450
void sub_001883D8_0x1883d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001883D8_0x1883d8");
#endif

    switch (ctx->pc) {
        case 0x18840cu: goto label_18840c;
        case 0x188414u: goto label_188414;
        case 0x188434u: goto label_188434;
        default: break;
    }

    ctx->pc = 0x1883d8u;

    // 0x1883d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1883d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1883dc: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x1883dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x1883e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1883e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1883e4: 0x2c8f0030  sltiu       $t7, $a0, 0x30
    ctx->pc = 0x1883e4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x1883e8: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1883E8u;
    {
        const bool branch_taken_0x1883e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1883ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1883E8u;
        // 0x1883ec: 0x288d0018  slti        $t5, $a0, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1883e8) {
            ctx->pc = 0x188424u;
            goto label_188424;
        }
    }
    ctx->pc = 0x1883F0u;
    // 0x1883f0: 0x240f000b  addiu       $t7, $zero, 0xB
    ctx->pc = 0x1883f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1883f4: 0x11a0000f  beqz        $t5, . + 4 + (0xF << 2)
    ctx->pc = 0x1883F4u;
    {
        const bool branch_taken_0x1883f4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1883F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1883F4u;
        // 0x1883f8: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1883f4) {
            ctx->pc = 0x188434u;
            goto label_188434;
        }
    }
    ctx->pc = 0x1883FCu;
    // 0x1883fc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1883fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188400: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x188400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x188404: 0x8f7804  sllv        $t7, $t7, $a0
    ctx->pc = 0x188404u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 4) & 0x1F));
    // 0x188408: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x188408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
label_18840c:
    // 0x18840c: 0xc063db6  jal         func_18F6D8
    ctx->pc = 0x18840Cu;
    SET_GPR_U32(ctx, 31, 0x188414u);
    ctx->pc = 0x188410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18840Cu;
    // 0x188410: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F6D8u, 0x18840Cu, 0x188414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188414u;
label_188414:
    // 0x188414: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x188414u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x188418: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x188418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x18841c: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x18841cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188420: 0x2700b  movn        $t6, $zero, $v0
    ctx->pc = 0x188420u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
label_188424:
    // 0x188424: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x188424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188428: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x188428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18842c: 0x3e00008  jr          $ra
    ctx->pc = 0x18842Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18842Cu;
        // 0x188430: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18842Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188434u;
label_188434:
    // 0x188434: 0x248effe8  addiu       $t6, $a0, -0x18
    ctx->pc = 0x188434u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967272));
    // 0x188438: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x188438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x18843c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18843cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188440: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x188440u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x188444: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x188444u;
    {
        const bool branch_taken_0x188444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188444u;
        // 0x188448: 0xafaf0008  sw          $t7, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188444) {
            ctx->pc = 0x18840Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18840c;
        }
    }
    ctx->pc = 0x18844Cu;
    // 0x18844c: 0x0  nop
    ctx->pc = 0x18844cu;
    // NOP
    ctx->pc = 0x188450u;
}

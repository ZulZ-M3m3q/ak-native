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

// Function: sub_00188510
// Address: 0x188510 - 0x188588
void sub_00188510_0x188510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188510_0x188510");
#endif

    switch (ctx->pc) {
        case 0x18853cu: goto label_18853c;
        case 0x188548u: goto label_188548;
        case 0x188550u: goto label_188550;
        case 0x188570u: goto label_188570;
        default: break;
    }

    ctx->pc = 0x188510u;

    // 0x188510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x188510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x188514: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x188514u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x188518: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x188518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18851c: 0x2c8f0030  sltiu       $t7, $a0, 0x30
    ctx->pc = 0x18851cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x188520: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x188520u;
    {
        const bool branch_taken_0x188520 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x188524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188520u;
        // 0x188524: 0x288e0018  slti        $t6, $a0, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188520) {
            ctx->pc = 0x188560u;
            goto label_188560;
        }
    }
    ctx->pc = 0x188528u;
    // 0x188528: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x188528u;
    {
        const bool branch_taken_0x188528 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x18852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188528u;
        // 0x18852c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188528) {
            ctx->pc = 0x188570u;
            goto label_188570;
        }
    }
    ctx->pc = 0x188530u;
    // 0x188530: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x188530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x188534: 0x8f7804  sllv        $t7, $t7, $a0
    ctx->pc = 0x188534u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 4) & 0x1F));
    // 0x188538: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x188538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
label_18853c:
    // 0x18853c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18853cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188540: 0xc063df8  jal         func_18F7E0
    ctx->pc = 0x188540u;
    SET_GPR_U32(ctx, 31, 0x188548u);
    ctx->pc = 0x188544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188540u;
    // 0x188544: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F7E0u, 0x188540u, 0x188548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188548u;
label_188548:
    // 0x188548: 0xc063db6  jal         func_18F6D8
    ctx->pc = 0x188548u;
    SET_GPR_U32(ctx, 31, 0x188550u);
    ctx->pc = 0x18854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188548u;
    // 0x18854c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F6D8u, 0x188548u, 0x188550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188550u;
label_188550:
    // 0x188550: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x188550u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x188554: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x188554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x188558: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x188558u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18855c: 0x2680b  movn        $t5, $zero, $v0
    ctx->pc = 0x18855cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
label_188560:
    // 0x188560: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x188560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188564: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x188564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188568: 0x3e00008  jr          $ra
    ctx->pc = 0x188568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188568u;
        // 0x18856c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188570u;
label_188570:
    // 0x188570: 0x248effe8  addiu       $t6, $a0, -0x18
    ctx->pc = 0x188570u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967272));
    // 0x188574: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x188574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x188578: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x188578u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x18857c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x18857Cu;
    {
        const bool branch_taken_0x18857c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18857Cu;
        // 0x188580: 0xafaf0008  sw          $t7, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18857c) {
            ctx->pc = 0x18853Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18853c;
        }
    }
    ctx->pc = 0x188584u;
    // 0x188584: 0x0  nop
    ctx->pc = 0x188584u;
    // NOP
    ctx->pc = 0x188588u;
}

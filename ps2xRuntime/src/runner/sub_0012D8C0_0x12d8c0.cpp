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

// Function: sub_0012D8C0
// Address: 0x12d8c0 - 0x12d980
void sub_0012D8C0_0x12d8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D8C0_0x12d8c0");
#endif

    switch (ctx->pc) {
        case 0x12d8ecu: goto label_12d8ec;
        case 0x12d924u: goto label_12d924;
        case 0x12d960u: goto label_12d960;
        default: break;
    }

    ctx->pc = 0x12d8c0u;

    // 0x12d8c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12d8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12d8c4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x12d8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12d8c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12d8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12d8cc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12d8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12d8d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12d8d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d8d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12d8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12d8d8: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x12d8d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x12d8dc: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x12d8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x12d8e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12d8e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d8e4: 0xc059b40  jal         func_166D00
    ctx->pc = 0x12D8E4u;
    SET_GPR_U32(ctx, 31, 0x12D8ECu);
    ctx->pc = 0x12D8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D8E4u;
    // 0x12d8e8: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x12D8E4u, 0x12D8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D8ECu;
label_12d8ec:
    // 0x12d8ec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12d8ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12d8f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12d8f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d8f4: 0x25eda3a0  addiu       $t5, $t7, -0x5C60
    ctx->pc = 0x12d8f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943648));
    // 0x12d8f8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x12d8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x12d8fc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x12D8FCu;
    {
        const bool branch_taken_0x12d8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D8FCu;
        // 0x12d900: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d8fc) {
            ctx->pc = 0x12D94Cu;
            goto label_12d94c;
        }
    }
    ctx->pc = 0x12D904u;
    // 0x12d904: 0x3c0f0013  lui         $t7, 0x13
    ctx->pc = 0x12d904u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)19 << 16));
    // 0x12d908: 0xac4d0018  sw          $t5, 0x18($v0)
    ctx->pc = 0x12d908u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 13));
    // 0x12d90c: 0x3c0e0013  lui         $t6, 0x13
    ctx->pc = 0x12d90cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)19 << 16));
    // 0x12d910: 0x25efd7f0  addiu       $t7, $t7, -0x2810
    ctx->pc = 0x12d910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957040));
    // 0x12d914: 0x25ced870  addiu       $t6, $t6, -0x2790
    ctx->pc = 0x12d914u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294957168));
    // 0x12d918: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x12d918u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x12d91c: 0xc059830  jal         func_1660C0
    ctx->pc = 0x12D91Cu;
    SET_GPR_U32(ctx, 31, 0x12D924u);
    ctx->pc = 0x12D920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D91Cu;
    // 0x12d920: 0xac4e0020  sw          $t6, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x12D91Cu, 0x12D924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D924u;
label_12d924:
    // 0x12d924: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x12d924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x12d928: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x12d928u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12d92c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x12d92cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12d930: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x12d930u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x12d934: 0xa1f10018  sb          $s1, 0x18($t7)
    ctx->pc = 0x12d934u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 24), (uint8_t)GPR_U32(ctx, 17));
    // 0x12d938: 0xadee0014  sw          $t6, 0x14($t7)
    ctx->pc = 0x12d938u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 14));
    // 0x12d93c: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x12d93cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x12d940: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x12d940u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x12d944: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x12d944u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x12d948: 0xaf908828  sw          $s0, -0x77D8($gp)
    ctx->pc = 0x12d948u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936616), GPR_U32(ctx, 16));
label_12d94c:
    // 0x12d94c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12d94cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d950: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12d950u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12d954: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12d954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12d958: 0x3e00008  jr          $ra
    ctx->pc = 0x12D958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D958u;
        // 0x12d95c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D960u;
label_12d960:
    // 0x12d960: 0x240e0044  addiu       $t6, $zero, 0x44
    ctx->pc = 0x12d960u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x12d964: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x12d964u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x12d968: 0x8e2018  mult        $a0, $a0, $t6
    ctx->pc = 0x12d968u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x12d96c: 0x25efb1f0  addiu       $t7, $t7, -0x4E10
    ctx->pc = 0x12d96cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947312));
    // 0x12d970: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x12d970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x12d974: 0x3e00008  jr          $ra
    ctx->pc = 0x12D974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D974u;
        // 0x12d978: 0x8c820040  lw          $v0, 0x40($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D97Cu;
    // 0x12d97c: 0x0  nop
    ctx->pc = 0x12d97cu;
    // NOP
    ctx->pc = 0x12d980u;
}

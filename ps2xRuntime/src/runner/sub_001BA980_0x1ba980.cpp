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

// Function: sub_001BA980
// Address: 0x1ba980 - 0x1ba9e0
void sub_001BA980_0x1ba980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA980_0x1ba980");
#endif

    switch (ctx->pc) {
        case 0x1ba9a8u: goto label_1ba9a8;
        case 0x1ba9b8u: goto label_1ba9b8;
        case 0x1ba9c8u: goto label_1ba9c8;
        default: break;
    }

    ctx->pc = 0x1ba980u;

    // 0x1ba980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ba980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ba984: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1ba984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1ba988: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ba988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ba98c: 0x94af0016  lhu         $t7, 0x16($a1)
    ctx->pc = 0x1ba98cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
    // 0x1ba990: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x1ba990u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x1ba994: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1BA994u;
    {
        const bool branch_taken_0x1ba994 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA994u;
        // 0x1ba998: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba994) {
            ctx->pc = 0x1BA9CCu;
            goto label_1ba9cc;
        }
    }
    ctx->pc = 0x1BA99Cu;
    // 0x1ba99c: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x1ba99cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1ba9a0: 0xc06ed06  jal         func_1BB418
    ctx->pc = 0x1BA9A0u;
    SET_GPR_U32(ctx, 31, 0x1BA9A8u);
    ctx->pc = 0x1BA9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA9A0u;
    // 0x1ba9a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB418u, 0x1BA9A0u, 0x1BA9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA9A8u;
label_1ba9a8:
    // 0x1ba9a8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1ba9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1ba9ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ba9acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba9b0: 0xc06ed16  jal         func_1BB458
    ctx->pc = 0x1BA9B0u;
    SET_GPR_U32(ctx, 31, 0x1BA9B8u);
    ctx->pc = 0x1BA9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA9B0u;
    // 0x1ba9b4: 0x27a40001  addiu       $a0, $sp, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB458u, 0x1BA9B0u, 0x1BA9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA9B8u;
label_1ba9b8:
    // 0x1ba9b8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1ba9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1ba9bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ba9bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba9c0: 0xc06ed28  jal         func_1BB4A0
    ctx->pc = 0x1BA9C0u;
    SET_GPR_U32(ctx, 31, 0x1BA9C8u);
    ctx->pc = 0x1BA9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA9C0u;
    // 0x1ba9c4: 0x27a40002  addiu       $a0, $sp, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB4A0u, 0x1BA9C0u, 0x1BA9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA9C8u;
label_1ba9c8:
    // 0x1ba9c8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1ba9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_1ba9cc:
    // 0x1ba9cc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ba9ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba9d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ba9d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba9d4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ba9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ba9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA9D8u;
        // 0x1ba9dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA9E0u;
}

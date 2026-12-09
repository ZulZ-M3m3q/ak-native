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

// Function: sub_0011E528
// Address: 0x11e528 - 0x11e5d8
void sub_0011E528_0x11e528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E528_0x11e528");
#endif

    switch (ctx->pc) {
        case 0x11e554u: goto label_11e554;
        case 0x11e590u: goto label_11e590;
        default: break;
    }

    ctx->pc = 0x11e528u;

    // 0x11e528: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11e528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11e52c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x11e52cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11e530: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11e530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11e534: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11e534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11e538: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11e538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e53c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11e53cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11e540: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x11e540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e544: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x11e544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x11e548: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11e548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e54c: 0xc059b40  jal         func_166D00
    ctx->pc = 0x11E54Cu;
    SET_GPR_U32(ctx, 31, 0x11E554u);
    ctx->pc = 0x11E550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E54Cu;
    // 0x11e550: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x11E54Cu, 0x11E554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E554u;
label_11e554:
    // 0x11e554: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11e554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e558: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x11E558u;
    {
        const bool branch_taken_0x11e558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E558u;
        // 0x11e55c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e558) {
            ctx->pc = 0x11E5C0u;
            goto label_11e5c0;
        }
    }
    ctx->pc = 0x11E560u;
    // 0x11e560: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x11e560u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x11e564: 0x3c0e0012  lui         $t6, 0x12
    ctx->pc = 0x11e564u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)18 << 16));
    // 0x11e568: 0x25ef7330  addiu       $t7, $t7, 0x7330
    ctx->pc = 0x11e568u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29488));
    // 0x11e56c: 0x25cee4e8  addiu       $t6, $t6, -0x1B18
    ctx->pc = 0x11e56cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294960360));
    // 0x11e570: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x11e570u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x11e574: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11e574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11e578: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x11e578u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x11e57c: 0x24847340  addiu       $a0, $a0, 0x7340
    ctx->pc = 0x11e57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29504));
    // 0x11e580: 0x3c0f0012  lui         $t7, 0x12
    ctx->pc = 0x11e580u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)18 << 16));
    // 0x11e584: 0x25efe468  addiu       $t7, $t7, -0x1B98
    ctx->pc = 0x11e584u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960232));
    // 0x11e588: 0xc059830  jal         func_1660C0
    ctx->pc = 0x11E588u;
    SET_GPR_U32(ctx, 31, 0x11E590u);
    ctx->pc = 0x11E58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E588u;
    // 0x11e58c: 0xac4f001c  sw          $t7, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x11E588u, 0x11E590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E590u;
label_11e590:
    // 0x11e590: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x11e590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x11e594: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x11e594u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11e598: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x11e598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x11e59c: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x11e59cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x11e5a0: 0xa1e0000e  sb          $zero, 0xE($t7)
    ctx->pc = 0x11e5a0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x11e5a4: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x11e5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x11e5a8: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x11e5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x11e5ac: 0xa1e0000c  sb          $zero, 0xC($t7)
    ctx->pc = 0x11e5acu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x11e5b0: 0xa1e0000d  sb          $zero, 0xD($t7)
    ctx->pc = 0x11e5b0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x11e5b4: 0x8e0e0040  lw          $t6, 0x40($s0)
    ctx->pc = 0x11e5b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x11e5b8: 0xadd10000  sw          $s1, 0x0($t6)
    ctx->pc = 0x11e5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 17));
    // 0x11e5bc: 0xaf908648  sw          $s0, -0x79B8($gp)
    ctx->pc = 0x11e5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936136), GPR_U32(ctx, 16));
label_11e5c0:
    // 0x11e5c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11e5c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11e5c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11e5c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11e5c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11e5c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11e5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x11E5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E5CCu;
        // 0x11e5d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E5D4u;
    // 0x11e5d4: 0x0  nop
    ctx->pc = 0x11e5d4u;
    // NOP
    ctx->pc = 0x11e5d8u;
}

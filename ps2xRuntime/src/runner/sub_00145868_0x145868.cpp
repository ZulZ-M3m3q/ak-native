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

// Function: sub_00145868
// Address: 0x145868 - 0x1458c8
void sub_00145868_0x145868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145868_0x145868");
#endif

    ctx->pc = 0x145868u;

    // 0x145868: 0x94ae0000  lhu         $t6, 0x0($a1)
    ctx->pc = 0x145868u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14586c: 0x24ad0060  addiu       $t5, $a1, 0x60
    ctx->pc = 0x14586cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
    // 0x145870: 0x24ac0010  addiu       $t4, $a1, 0x10
    ctx->pc = 0x145870u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x145874: 0xa48e002c  sh          $t6, 0x2C($a0)
    ctx->pc = 0x145874u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 14));
    // 0x145878: 0x94af0002  lhu         $t7, 0x2($a1)
    ctx->pc = 0x145878u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x14587c: 0x35ef0800  ori         $t7, $t7, 0x800
    ctx->pc = 0x14587cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2048);
    // 0x145880: 0xa48f002e  sh          $t7, 0x2E($a0)
    ctx->pc = 0x145880u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 15));
    // 0x145884: 0x94ae000a  lhu         $t6, 0xA($a1)
    ctx->pc = 0x145884u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x145888: 0xa48e0034  sh          $t6, 0x34($a0)
    ctx->pc = 0x145888u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 14));
    // 0x14588c: 0x94af000c  lhu         $t7, 0xC($a1)
    ctx->pc = 0x14588cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x145890: 0xa48f0036  sh          $t7, 0x36($a0)
    ctx->pc = 0x145890u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 15));
    // 0x145894: 0x94ae0056  lhu         $t6, 0x56($a1)
    ctx->pc = 0x145894u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 86)));
    // 0x145898: 0xa48e0032  sh          $t6, 0x32($a0)
    ctx->pc = 0x145898u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 14));
    // 0x14589c: 0x94af000e  lhu         $t7, 0xE($a1)
    ctx->pc = 0x14589cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x1458a0: 0xac8d005c  sw          $t5, 0x5C($a0)
    ctx->pc = 0x1458a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 13));
    // 0x1458a4: 0xa48f0030  sh          $t7, 0x30($a0)
    ctx->pc = 0x1458a4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 15));
    // 0x1458a8: 0x95ae000a  lhu         $t6, 0xA($t5)
    ctx->pc = 0x1458a8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 10)));
    // 0x1458ac: 0xac8c003c  sw          $t4, 0x3C($a0)
    ctx->pc = 0x1458acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 12));
    // 0x1458b0: 0xac8e0040  sw          $t6, 0x40($a0)
    ctx->pc = 0x1458b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 14));
    // 0x1458b4: 0x94af0006  lhu         $t7, 0x6($a1)
    ctx->pc = 0x1458b4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1458b8: 0xa48f0038  sh          $t7, 0x38($a0)
    ctx->pc = 0x1458b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 56), (uint16_t)GPR_U32(ctx, 15));
    // 0x1458bc: 0x94ae0008  lhu         $t6, 0x8($a1)
    ctx->pc = 0x1458bcu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1458c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1458C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1458C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1458C0u;
        // 0x1458c4: 0xa48e003a  sh          $t6, 0x3A($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 58), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1458C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1458C8u;
}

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

// Function: sub_00192858
// Address: 0x192858 - 0x192908
void sub_00192858_0x192858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192858_0x192858");
#endif

    switch (ctx->pc) {
        case 0x192874u: goto label_192874;
        case 0x192898u: goto label_192898;
        case 0x1928c0u: goto label_1928c0;
        default: break;
    }

    ctx->pc = 0x192858u;

    // 0x192858: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19285c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19285cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192860: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x192860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x192864: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x192864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192868: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x192868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19286c: 0xc06463e  jal         func_1918F8
    ctx->pc = 0x19286Cu;
    SET_GPR_U32(ctx, 31, 0x192874u);
    ctx->pc = 0x192870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19286Cu;
    // 0x192870: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1918F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1918F8u, 0x19286Cu, 0x192874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192874u;
label_192874:
    // 0x192874: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x192874u;
    {
        const bool branch_taken_0x192874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192874u;
        // 0x192878: 0x3a0f0001  xori        $t7, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x192874) {
            ctx->pc = 0x192880u;
            goto label_192880;
        }
    }
    ctx->pc = 0x19287Cu;
    // 0x19287c: 0x2df10001  sltiu       $s1, $t7, 0x1
    ctx->pc = 0x19287cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_192880:
    // 0x192880: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x192880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192884: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192884u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192888: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x192888u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19288c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19288cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192890: 0x3e00008  jr          $ra
    ctx->pc = 0x192890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192890u;
        // 0x192894: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192898u;
label_192898:
    // 0x192898: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19289c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19289cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1928a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1928a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1928a4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1928a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1928a8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1928a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1928ac: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1928acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1928b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1928b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1928b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1928b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1928b8: 0xc064584  jal         func_191610
    ctx->pc = 0x1928B8u;
    SET_GPR_U32(ctx, 31, 0x1928C0u);
    ctx->pc = 0x1928BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1928B8u;
    // 0x1928bc: 0x3a100200  xori        $s0, $s0, 0x200 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)512);
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x1928B8u, 0x1928C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1928C0u;
label_1928c0:
    // 0x1928c0: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x1928c0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1928c4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1928c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1928c8: 0xae3000b0  sw          $s0, 0xB0($s1)
    ctx->pc = 0x1928c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 16));
    // 0x1928cc: 0x25ef9008  addiu       $t7, $t7, -0x6FF8
    ctx->pc = 0x1928ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938632));
    // 0x1928d0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1928d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1928d4: 0xae2f0050  sw          $t7, 0x50($s1)
    ctx->pc = 0x1928d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 15));
    // 0x1928d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1928d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1928dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1928dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1928e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1928e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1928e4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1928e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1928e8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1928e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1928ec: 0x25ef88b0  addiu       $t7, $t7, -0x7750
    ctx->pc = 0x1928ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936752));
    // 0x1928f0: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x1928f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1928f4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1928f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1928f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1928f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1928fc: 0x8064704  j           func_191C10
    ctx->pc = 0x1928FCu;
    ctx->pc = 0x192900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1928FCu;
    // 0x192900: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x192904u;
    // 0x192904: 0x0  nop
    ctx->pc = 0x192904u;
    // NOP
    ctx->pc = 0x192908u;
}

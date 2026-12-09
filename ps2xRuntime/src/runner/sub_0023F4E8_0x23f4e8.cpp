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

// Function: sub_0023F4E8
// Address: 0x23f4e8 - 0x23f550
void sub_0023F4E8_0x23f4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F4E8_0x23f4e8");
#endif

    switch (ctx->pc) {
        case 0x23f520u: goto label_23f520;
        case 0x23f528u: goto label_23f528;
        case 0x23f53cu: goto label_23f53c;
        default: break;
    }

    ctx->pc = 0x23f4e8u;

    // 0x23f4e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23f4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23f4ec: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23f4ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23f4f0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x23f4f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x23f4f4: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23f4f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23f4f8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23f4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23f4fc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x23f4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23f500: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x23f500u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x23f504: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x23f504u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x23f508: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f50c: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x23f50cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x23f510: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x23f510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x23f514: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23f514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f518: 0xc09214e  jal         func_248538
    ctx->pc = 0x23F518u;
    SET_GPR_U32(ctx, 31, 0x23F520u);
    ctx->pc = 0x23F51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F518u;
    // 0x23f51c: 0x24a5017c  addiu       $a1, $a1, 0x17C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x23F518u, 0x23F520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F520u;
label_23f520:
    // 0x23f520: 0xc092142  jal         func_248508
    ctx->pc = 0x23F520u;
    SET_GPR_U32(ctx, 31, 0x23F528u);
    ctx->pc = 0x23F524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F520u;
    // 0x23f524: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x23F520u, 0x23F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F528u;
label_23f528:
    // 0x23f528: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x23f528u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x23f52c: 0x2604fffc  addiu       $a0, $s0, -0x4
    ctx->pc = 0x23f52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x23f530: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x23f530u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x23f534: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23F534u;
    SET_GPR_U32(ctx, 31, 0x23F53Cu);
    ctx->pc = 0x23F538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F534u;
    // 0x23f538: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23F534u, 0x23F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F53Cu;
label_23f53c:
    // 0x23f53c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23f53cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f540: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x23f540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23f544: 0x3e00008  jr          $ra
    ctx->pc = 0x23F544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F544u;
        // 0x23f548: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F54Cu;
    // 0x23f54c: 0x0  nop
    ctx->pc = 0x23f54cu;
    // NOP
    ctx->pc = 0x23f550u;
}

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

// Function: sub_001925D0
// Address: 0x1925d0 - 0x192648
void sub_001925D0_0x1925d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001925D0_0x1925d0");
#endif

    switch (ctx->pc) {
        case 0x1925e4u: goto label_1925e4;
        case 0x1925f0u: goto label_1925f0;
        case 0x19260cu: goto label_19260c;
        default: break;
    }

    ctx->pc = 0x1925d0u;

    // 0x1925d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1925d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1925d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1925d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1925d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1925d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1925dc: 0xc064c32  jal         func_1930C8
    ctx->pc = 0x1925DCu;
    SET_GPR_U32(ctx, 31, 0x1925E4u);
    ctx->pc = 0x1925E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1925DCu;
    // 0x1925e0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1930C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1930C8u, 0x1925DCu, 0x1925E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1925E4u;
label_1925e4:
    // 0x1925e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1925e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1925e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1925E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1925ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1925E8u;
        // 0x1925ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1925E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1925F0u;
label_1925f0:
    // 0x1925f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1925f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1925f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1925f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1925f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1925f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1925fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1925fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192600: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x192600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192604: 0xc064584  jal         func_191610
    ctx->pc = 0x192604u;
    SET_GPR_U32(ctx, 31, 0x19260Cu);
    ctx->pc = 0x192608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192604u;
    // 0x192608: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x192604u, 0x19260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19260Cu;
label_19260c:
    // 0x19260c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19260cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192610: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x192610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192614: 0x25ef9008  addiu       $t7, $t7, -0x6FF8
    ctx->pc = 0x192614u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938632));
    // 0x192618: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x192618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19261c: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x19261cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
    // 0x192620: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x192620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192624: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x192624u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192628: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x192628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x19262c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19262cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192630: 0x25ef8990  addiu       $t7, $t7, -0x7670
    ctx->pc = 0x192630u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936976));
    // 0x192634: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x192634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x192638: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192638u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19263c: 0x8064704  j           func_191C10
    ctx->pc = 0x19263Cu;
    ctx->pc = 0x192640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19263Cu;
    // 0x192640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x192644u;
    // 0x192644: 0x0  nop
    ctx->pc = 0x192644u;
    // NOP
    ctx->pc = 0x192648u;
}

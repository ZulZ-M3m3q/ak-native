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

// Function: sub_001829C8
// Address: 0x1829c8 - 0x182a50
void sub_001829C8_0x1829c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001829C8_0x1829c8");
#endif

    switch (ctx->pc) {
        case 0x1829e8u: goto label_1829e8;
        case 0x1829f8u: goto label_1829f8;
        case 0x182a2cu: goto label_182a2c;
        case 0x182a34u: goto label_182a34;
        case 0x182a3cu: goto label_182a3c;
        default: break;
    }

    ctx->pc = 0x1829c8u;

    // 0x1829c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1829c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1829cc: 0x3c0f0040  lui         $t7, 0x40
    ctx->pc = 0x1829ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)64 << 16));
    // 0x1829d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1829d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1829d4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1829d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1829d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1829d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1829dc: 0x25f04800  addiu       $s0, $t7, 0x4800
    ctx->pc = 0x1829dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 18432));
    // 0x1829e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1829e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1829e4: 0x3c050006  lui         $a1, 0x6
    ctx->pc = 0x1829e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)6 << 16));
label_1829e8:
    // 0x1829e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1829e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1829ec: 0x34a595dd  ori         $a1, $a1, 0x95DD
    ctx->pc = 0x1829ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)38365);
    // 0x1829f0: 0xc0837d4  jal         func_20DF50
    ctx->pc = 0x1829F0u;
    SET_GPR_U32(ctx, 31, 0x1829F8u);
    ctx->pc = 0x1829F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1829F0u;
    // 0x1829f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DF50u, 0x1829F0u, 0x1829F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1829F8u;
label_1829f8:
    // 0x1829f8: 0x8e0f0024  lw          $t7, 0x24($s0)
    ctx->pc = 0x1829f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1829fc: 0x11e0fffa  beqz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1829FCu;
    {
        const bool branch_taken_0x1829fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x182A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1829FCu;
        // 0x182a00: 0x3c050006  lui         $a1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1829fc) {
            ctx->pc = 0x1829E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1829e8;
        }
    }
    ctx->pc = 0x182A04u;
    // 0x182a04: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x182a04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182a08: 0xaf91a2fc  sw          $s1, -0x5D04($gp)
    ctx->pc = 0x182a08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943484), GPR_U32(ctx, 17));
    // 0x182a0c: 0xaf8f9a94  sw          $t7, -0x656C($gp)
    ctx->pc = 0x182a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941332), GPR_U32(ctx, 15));
    // 0x182a10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x182a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182a14: 0xaf809a98  sw          $zero, -0x6568($gp)
    ctx->pc = 0x182a14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941336), GPR_U32(ctx, 0));
    // 0x182a18: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x182a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182a1c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x182a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x182a20: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x182a20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x182a24: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x182A24u;
    SET_GPR_U32(ctx, 31, 0x182A2Cu);
    ctx->pc = 0x182A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182A24u;
    // 0x182a28: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x182A24u, 0x182A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182A2Cu;
label_182a2c:
    // 0x182a2c: 0xc060a94  jal         func_182A50
    ctx->pc = 0x182A2Cu;
    SET_GPR_U32(ctx, 31, 0x182A34u);
    ctx->pc = 0x182A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182A50u, 0x182A2Cu, 0x182A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182A34u;
label_182a34:
    // 0x182a34: 0xc0609de  jal         func_182778
    ctx->pc = 0x182A34u;
    SET_GPR_U32(ctx, 31, 0x182A3Cu);
    ctx->pc = 0x182778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182778u, 0x182A34u, 0x182A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182A3Cu;
label_182a3c:
    // 0x182a3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182a3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182a40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x182a40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182a44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x182a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182a48: 0x8060a94  j           func_182A50
    ctx->pc = 0x182A48u;
    ctx->pc = 0x182A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182A48u;
    // 0x182a4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182A50u;
    sub_00182A50_0x182a50(rdram, ctx, runtime); return;
    ctx->pc = 0x182A50u;
}

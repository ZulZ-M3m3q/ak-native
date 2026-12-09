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

// Function: sub_001B7DB8
// Address: 0x1b7db8 - 0x1b7eb8
void sub_001B7DB8_0x1b7db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7DB8_0x1b7db8");
#endif

    switch (ctx->pc) {
        case 0x1b7de0u: goto label_1b7de0;
        case 0x1b7df4u: goto label_1b7df4;
        case 0x1b7e34u: goto label_1b7e34;
        case 0x1b7e7cu: goto label_1b7e7c;
        case 0x1b7ea0u: goto label_1b7ea0;
        default: break;
    }

    ctx->pc = 0x1b7db8u;

    // 0x1b7db8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b7dbc: 0x43042  srl         $a2, $a0, 1
    ctx->pc = 0x1b7dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1b7dc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b7dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b7dc4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1b7dc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7dc8: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1b7dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1b7dcc: 0x240500c0  addiu       $a1, $zero, 0xC0
    ctx->pc = 0x1b7dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1b7dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b7dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7dd4: 0x248449c0  addiu       $a0, $a0, 0x49C0
    ctx->pc = 0x1b7dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18880));
    // 0x1b7dd8: 0x8067c36  j           func_19F0D8
    ctx->pc = 0x1B7DD8u;
    ctx->pc = 0x1B7DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7DD8u;
    // 0x1b7ddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0D8u, 0x1B7DD8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B7DE0u;
label_1b7de0:
    // 0x1b7de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b7de4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b7de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b7de8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b7de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b7dec: 0xc064e3e  jal         func_1938F8
    ctx->pc = 0x1B7DECu;
    SET_GPR_U32(ctx, 31, 0x1B7DF4u);
    ctx->pc = 0x1B7DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7DECu;
    // 0x1b7df0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1938F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1938F8u, 0x1B7DECu, 0x1B7DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7DF4u;
label_1b7df4:
    // 0x1b7df4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b7df4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b7df8: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x1b7df8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x1b7dfc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1b7dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7e00: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b7e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b7e04: 0x25ef9308  addiu       $t7, $t7, -0x6CF8
    ctx->pc = 0x1b7e04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939400));
    // 0x1b7e08: 0xae0e0060  sw          $t6, 0x60($s0)
    ctx->pc = 0x1b7e08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 14));
    // 0x1b7e0c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b7e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b7e10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b7e10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7e14: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E14u;
        // 0x1b7e18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7E1Cu;
    // 0x1b7e1c: 0x0  nop
    ctx->pc = 0x1b7e1cu;
    // NOP
    // 0x1b7e20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b7e24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b7e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b7e28: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b7e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b7e2c: 0xc064e3e  jal         func_1938F8
    ctx->pc = 0x1B7E2Cu;
    SET_GPR_U32(ctx, 31, 0x1B7E34u);
    ctx->pc = 0x1B7E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7E2Cu;
    // 0x1b7e30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1938F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1938F8u, 0x1B7E2Cu, 0x1B7E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7E34u;
label_1b7e34:
    // 0x1b7e34: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b7e34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b7e38: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x1b7e38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x1b7e3c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1b7e3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7e40: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b7e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b7e44: 0x25ef9308  addiu       $t7, $t7, -0x6CF8
    ctx->pc = 0x1b7e44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939400));
    // 0x1b7e48: 0xae0e0060  sw          $t6, 0x60($s0)
    ctx->pc = 0x1b7e48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 14));
    // 0x1b7e4c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b7e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b7e50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b7e50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7e54: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E54u;
        // 0x1b7e58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7E5Cu;
    // 0x1b7e5c: 0x0  nop
    ctx->pc = 0x1b7e5cu;
    // NOP
    // 0x1b7e60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b7e64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b7e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b7e68: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b7e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b7e6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b7e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b7e70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b7e70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7e74: 0xc064e6a  jal         func_1939A8
    ctx->pc = 0x1B7E74u;
    SET_GPR_U32(ctx, 31, 0x1B7E7Cu);
    ctx->pc = 0x1B7E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7E74u;
    // 0x1b7e78: 0x120882d  daddu       $s1, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1939A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1939A8u, 0x1B7E74u, 0x1B7E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7E7Cu;
label_1b7e7c:
    // 0x1b7e7c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b7e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b7e80: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x1b7e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x1b7e84: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1b7e84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7e88: 0x25ef9308  addiu       $t7, $t7, -0x6CF8
    ctx->pc = 0x1b7e88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939400));
    // 0x1b7e8c: 0xae0e0060  sw          $t6, 0x60($s0)
    ctx->pc = 0x1b7e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 14));
    // 0x1b7e90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b7e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7e94: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b7e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b7e98: 0xc06e132  jal         func_1B84C8
    ctx->pc = 0x1B7E98u;
    SET_GPR_U32(ctx, 31, 0x1B7EA0u);
    ctx->pc = 0x1B7E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7E98u;
    // 0x1b7e9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B84C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B84C8u, 0x1B7E98u, 0x1B7EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7EA0u;
label_1b7ea0:
    // 0x1b7ea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b7ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7ea4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b7ea4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b7ea8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b7ea8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7eac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b7eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7eb0: 0x806e10c  j           func_1B8430
    ctx->pc = 0x1B7EB0u;
    ctx->pc = 0x1B7EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7EB0u;
    // 0x1b7eb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8430u, 0x1B7EB0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B7EB8u;
}

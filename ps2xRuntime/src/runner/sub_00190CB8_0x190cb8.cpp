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

// Function: sub_00190CB8
// Address: 0x190cb8 - 0x190db8
void sub_00190CB8_0x190cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190CB8_0x190cb8");
#endif

    switch (ctx->pc) {
        case 0x190ce8u: goto label_190ce8;
        case 0x190cf0u: goto label_190cf0;
        case 0x190cf8u: goto label_190cf8;
        case 0x190d10u: goto label_190d10;
        case 0x190d28u: goto label_190d28;
        case 0x190d40u: goto label_190d40;
        case 0x190d58u: goto label_190d58;
        case 0x190d70u: goto label_190d70;
        case 0x190d88u: goto label_190d88;
        case 0x190da0u: goto label_190da0;
        default: break;
    }

    ctx->pc = 0x190cb8u;

    // 0x190cb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x190cbc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x190cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x190cc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x190cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x190cc4: 0xac8f0010  sw          $t7, 0x10($a0)
    ctx->pc = 0x190cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
    // 0x190cc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x190cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ccc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x190cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x190cd0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x190cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x190cd4: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x190cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x190cd8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x190cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x190cdc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x190cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x190ce0: 0xc06ce8a  jal         func_1B3A28
    ctx->pc = 0x190CE0u;
    SET_GPR_U32(ctx, 31, 0x190CE8u);
    ctx->pc = 0x190CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190CE0u;
    // 0x190ce4: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3A28u, 0x190CE0u, 0x190CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190CE8u;
label_190ce8:
    // 0x190ce8: 0xc06ce8a  jal         func_1B3A28
    ctx->pc = 0x190CE8u;
    SET_GPR_U32(ctx, 31, 0x190CF0u);
    ctx->pc = 0x190CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190CE8u;
    // 0x190cec: 0x260400a4  addiu       $a0, $s0, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3A28u, 0x190CE8u, 0x190CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190CF0u;
label_190cf0:
    // 0x190cf0: 0xc06ce8a  jal         func_1B3A28
    ctx->pc = 0x190CF0u;
    SET_GPR_U32(ctx, 31, 0x190CF8u);
    ctx->pc = 0x190CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190CF0u;
    // 0x190cf4: 0x26040128  addiu       $a0, $s0, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3A28u, 0x190CF0u, 0x190CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190CF8u;
label_190cf8:
    // 0x190cf8: 0x261001ac  addiu       $s0, $s0, 0x1AC
    ctx->pc = 0x190cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 428));
    // 0x190cfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x190cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190d00: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x190d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190d04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x190d04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190d08: 0x806ce8a  j           func_1B3A28
    ctx->pc = 0x190D08u;
    ctx->pc = 0x190D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D08u;
    // 0x190d0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3A28u;
    sub_001B3A28_0x1b3a28(rdram, ctx, runtime); return;
    ctx->pc = 0x190D10u;
label_190d10:
    // 0x190d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x190d14: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x190d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x190d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x190d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x190d1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x190d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190d20: 0x806ce96  j           func_1B3A58
    ctx->pc = 0x190D20u;
    ctx->pc = 0x190D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D20u;
    // 0x190d24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3A58u, 0x190D20u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x190D28u;
label_190d28:
    // 0x190d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x190d2c: 0x248401ac  addiu       $a0, $a0, 0x1AC
    ctx->pc = 0x190d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 428));
    // 0x190d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x190d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x190d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x190d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190d38: 0x806ce96  j           func_1B3A58
    ctx->pc = 0x190D38u;
    ctx->pc = 0x190D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D38u;
    // 0x190d3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3A58u, 0x190D38u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x190D40u;
label_190d40:
    // 0x190d40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x190d44: 0x248400a4  addiu       $a0, $a0, 0xA4
    ctx->pc = 0x190d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 164));
    // 0x190d48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x190d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x190d4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x190d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190d50: 0x806ce96  j           func_1B3A58
    ctx->pc = 0x190D50u;
    ctx->pc = 0x190D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D50u;
    // 0x190d54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3A58u, 0x190D50u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x190D58u;
label_190d58:
    // 0x190d58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x190d5c: 0x24840128  addiu       $a0, $a0, 0x128
    ctx->pc = 0x190d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 296));
    // 0x190d60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x190d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x190d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x190d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190d68: 0x806ce96  j           func_1B3A58
    ctx->pc = 0x190D68u;
    ctx->pc = 0x190D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D68u;
    // 0x190d6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3A58u, 0x190D68u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x190D70u;
label_190d70:
    // 0x190d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x190d74: 0x248401ac  addiu       $a0, $a0, 0x1AC
    ctx->pc = 0x190d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 428));
    // 0x190d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x190d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x190d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x190d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190d80: 0x806ceba  j           func_1B3AE8
    ctx->pc = 0x190D80u;
    ctx->pc = 0x190D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D80u;
    // 0x190d84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3AE8u, 0x190D80u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x190D88u;
label_190d88:
    // 0x190d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x190d8c: 0x248400a4  addiu       $a0, $a0, 0xA4
    ctx->pc = 0x190d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 164));
    // 0x190d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x190d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x190d94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x190d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190d98: 0x806ceba  j           func_1B3AE8
    ctx->pc = 0x190D98u;
    ctx->pc = 0x190D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190D98u;
    // 0x190d9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3AE8u, 0x190D98u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x190DA0u;
label_190da0:
    // 0x190da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x190da4: 0x24840128  addiu       $a0, $a0, 0x128
    ctx->pc = 0x190da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 296));
    // 0x190da8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x190da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x190dac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x190dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190db0: 0x806ceba  j           func_1B3AE8
    ctx->pc = 0x190DB0u;
    ctx->pc = 0x190DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190DB0u;
    // 0x190db4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3AE8u, 0x190DB0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x190DB8u;
}

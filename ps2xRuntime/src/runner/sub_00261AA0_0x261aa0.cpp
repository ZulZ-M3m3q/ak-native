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

// Function: sub_00261AA0
// Address: 0x261aa0 - 0x261b40
void sub_00261AA0_0x261aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261AA0_0x261aa0");
#endif

    switch (ctx->pc) {
        case 0x261ac4u: goto label_261ac4;
        case 0x261af0u: goto label_261af0;
        case 0x261b08u: goto label_261b08;
        case 0x261b34u: goto label_261b34;
        case 0x261b3cu: goto label_261b3c;
        default: break;
    }

    ctx->pc = 0x261aa0u;

    // 0x261aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x261aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x261aa4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x261aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x261aa8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x261aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x261aac: 0x25efa4c8  addiu       $t7, $t7, -0x5B38
    ctx->pc = 0x261aacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943944));
    // 0x261ab0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x261ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x261ab4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x261ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x261ab8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x261ab8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261abc: 0xc098710  jal         func_261C40
    ctx->pc = 0x261ABCu;
    SET_GPR_U32(ctx, 31, 0x261AC4u);
    ctx->pc = 0x261AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261ABCu;
    // 0x261ac0: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C40u, 0x261ABCu, 0x261AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261AC4u;
label_261ac4:
    // 0x261ac4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x261ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x261ac8: 0xa2200085  sb          $zero, 0x85($s1)
    ctx->pc = 0x261ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 133), (uint8_t)GPR_U32(ctx, 0));
    // 0x261acc: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x261accu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x261ad0: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x261ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x261ad4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x261ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x261ad8: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x261ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x261adc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x261adcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x261ae0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x261ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x261ae4: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x261ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x261ae8: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x261AE8u;
    SET_GPR_U32(ctx, 31, 0x261AF0u);
    ctx->pc = 0x261AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261AE8u;
    // 0x261aec: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x261AE8u, 0x261AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261AF0u;
label_261af0:
    // 0x261af0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x261af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261af4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x261af4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261af8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x261af8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x261afc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x261afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261b00: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x261B00u;
    ctx->pc = 0x261B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B00u;
    // 0x261b04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x261B08u;
label_261b08:
    // 0x261b08: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x261b08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x261b0c: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x261b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x261b10: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x261b10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x261b14: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x261b14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x261b18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x261b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261b1c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x261b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x261b20: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x261b20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x261b24: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x261b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x261b28: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x261b28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x261b2c: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x261B2Cu;
    SET_GPR_U32(ctx, 31, 0x261B34u);
    ctx->pc = 0x261B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B2Cu;
    // 0x261b30: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x261B2Cu, 0x261B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B34u;
label_261b34:
    // 0x261b34: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x261B34u;
    SET_GPR_U32(ctx, 31, 0x261B3Cu);
    ctx->pc = 0x261B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B34u;
    // 0x261b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x261B34u, 0x261B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B3Cu;
label_261b3c:
    // 0x261b3c: 0x0  nop
    ctx->pc = 0x261b3cu;
    // NOP
    ctx->pc = 0x261b40u;
}

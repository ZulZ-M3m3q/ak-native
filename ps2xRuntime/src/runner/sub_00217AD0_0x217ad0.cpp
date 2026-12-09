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

// Function: sub_00217AD0
// Address: 0x217ad0 - 0x217ba8
void sub_00217AD0_0x217ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217AD0_0x217ad0");
#endif

    switch (ctx->pc) {
        case 0x217afcu: goto label_217afc;
        case 0x217b18u: goto label_217b18;
        case 0x217b30u: goto label_217b30;
        case 0x217b3cu: goto label_217b3c;
        case 0x217b48u: goto label_217b48;
        case 0x217b54u: goto label_217b54;
        default: break;
    }

    ctx->pc = 0x217ad0u;

    // 0x217ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x217ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x217ad4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x217ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x217ad8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x217ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x217adc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x217adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x217ae0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x217ae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217ae4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x217ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x217ae8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x217ae8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217aec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x217aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x217af0: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x217af0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217af4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x217af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x217af8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x217af8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_217afc:
    // 0x217afc: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x217afcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x217b00: 0x1f48021  addu        $s0, $t7, $s4
    ctx->pc = 0x217b00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x217b04: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x217b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x217b08: 0x50930005  beql        $a0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x217B08u;
    {
        const bool branch_taken_0x217b08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        if (branch_taken_0x217b08) {
            ctx->pc = 0x217B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217B08u;
            // 0x217b0c: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217B20u;
            goto label_217b20;
        }
    }
    ctx->pc = 0x217B10u;
    // 0x217b10: 0xc04340e  jal         func_10D038
    ctx->pc = 0x217B10u;
    SET_GPR_U32(ctx, 31, 0x217B18u);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x217B10u, 0x217B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217B18u;
label_217b18:
    // 0x217b18: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x217b18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
    // 0x217b1c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x217b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_217b20:
    // 0x217b20: 0x10930004  beq         $a0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x217B20u;
    {
        const bool branch_taken_0x217b20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        if (branch_taken_0x217b20) {
            ctx->pc = 0x217B34u;
            goto label_217b34;
        }
    }
    ctx->pc = 0x217B28u;
    // 0x217b28: 0xc04340e  jal         func_10D038
    ctx->pc = 0x217B28u;
    SET_GPR_U32(ctx, 31, 0x217B30u);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x217B28u, 0x217B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217B30u;
label_217b30:
    // 0x217b30: 0xae130028  sw          $s3, 0x28($s0)
    ctx->pc = 0x217b30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 19));
label_217b34:
    // 0x217b34: 0xc0598dc  jal         func_166370
    ctx->pc = 0x217B34u;
    SET_GPR_U32(ctx, 31, 0x217B3Cu);
    ctx->pc = 0x217B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217B34u;
    // 0x217b38: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x217B34u, 0x217B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217B3Cu;
label_217b3c:
    // 0x217b3c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x217b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x217b40: 0xc0598dc  jal         func_166370
    ctx->pc = 0x217B40u;
    SET_GPR_U32(ctx, 31, 0x217B48u);
    ctx->pc = 0x217B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217B40u;
    // 0x217b44: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x217B40u, 0x217B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217B48u;
label_217b48:
    // 0x217b48: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x217b48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x217b4c: 0x262f003c  addiu       $t7, $s1, 0x3C
    ctx->pc = 0x217b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x217b50: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x217b50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_217b54:
    // 0x217b54: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x217b54u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x217b58: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x217b58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x217b5c: 0x0  nop
    ctx->pc = 0x217b5cu;
    // NOP
    // 0x217b60: 0x0  nop
    ctx->pc = 0x217b60u;
    // NOP
    // 0x217b64: 0x0  nop
    ctx->pc = 0x217b64u;
    // NOP
    // 0x217b68: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x217B68u;
    {
        const bool branch_taken_0x217b68 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x217B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217B68u;
        // 0x217b6c: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217b68) {
            ctx->pc = 0x217B54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217b54;
        }
    }
    ctx->pc = 0x217B70u;
    // 0x217b70: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x217b70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x217b74: 0x2a4f0002  slti        $t7, $s2, 0x2
    ctx->pc = 0x217b74u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x217b78: 0x15e0ffe0  bnez        $t7, . + 4 + (-0x20 << 2)
    ctx->pc = 0x217B78u;
    {
        const bool branch_taken_0x217b78 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x217B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217B78u;
        // 0x217b7c: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217b78) {
            ctx->pc = 0x217AFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217afc;
        }
    }
    ctx->pc = 0x217B80u;
    // 0x217b80: 0x2684005c  addiu       $a0, $s4, 0x5C
    ctx->pc = 0x217b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 92));
    // 0x217b84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x217b84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217b88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x217b88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x217b8c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x217b8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217b90: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x217b90u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x217b94: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x217b94u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217b98: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x217b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x217b9c: 0x804c5c2  j           func_131708
    ctx->pc = 0x217B9Cu;
    ctx->pc = 0x217BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217B9Cu;
    // 0x217ba0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131708u, 0x217B9Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x217BA4u;
    // 0x217ba4: 0x0  nop
    ctx->pc = 0x217ba4u;
    // NOP
    ctx->pc = 0x217ba8u;
}

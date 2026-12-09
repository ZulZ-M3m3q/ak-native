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

// Function: sub_00212AE8
// Address: 0x212ae8 - 0x212b78
void sub_00212AE8_0x212ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212AE8_0x212ae8");
#endif

    switch (ctx->pc) {
        case 0x212b24u: goto label_212b24;
        case 0x212b3cu: goto label_212b3c;
        case 0x212b50u: goto label_212b50;
        default: break;
    }

    ctx->pc = 0x212ae8u;

    // 0x212ae8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x212ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x212aec: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x212aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x212af0: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x212af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x212af4: 0x3c030046  lui         $v1, 0x46
    ctx->pc = 0x212af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
    // 0x212af8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x212af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x212afc: 0x245344d4  addiu       $s3, $v0, 0x44D4
    ctx->pc = 0x212afcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 17620));
    // 0x212b00: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x212b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x212b04: 0x2471dde8  addiu       $s1, $v1, -0x2218
    ctx->pc = 0x212b04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958568));
    // 0x212b08: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x212b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x212b0c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x212b0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212b10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x212b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x212b14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x212b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212b18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x212b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212b1c: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x212B1Cu;
    SET_GPR_U32(ctx, 31, 0x212B24u);
    ctx->pc = 0x212B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212B1Cu;
    // 0x212b20: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x212B1Cu, 0x212B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212B24u;
label_212b24:
    // 0x212b24: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x212B24u;
    {
        const bool branch_taken_0x212b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212B24u;
        // 0x212b28: 0x3c100034  lui         $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212b24) {
            ctx->pc = 0x212B54u;
            goto label_212b54;
        }
    }
    ctx->pc = 0x212B2Cu;
    // 0x212b2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x212b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212b30: 0x8e054594  lw          $a1, 0x4594($s0)
    ctx->pc = 0x212b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17812)));
    // 0x212b34: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x212B34u;
    SET_GPR_U32(ctx, 31, 0x212B3Cu);
    ctx->pc = 0x212B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212B34u;
    // 0x212b38: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x212B34u, 0x212B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212B3Cu;
label_212b3c:
    // 0x212b3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x212B3Cu;
    {
        const bool branch_taken_0x212b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212B3Cu;
        // 0x212b40: 0x8e054594  lw          $a1, 0x4594($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17812)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212b3c) {
            ctx->pc = 0x212B54u;
            goto label_212b54;
        }
    }
    ctx->pc = 0x212B44u;
    // 0x212b44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x212b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212b48: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x212B48u;
    SET_GPR_U32(ctx, 31, 0x212B50u);
    ctx->pc = 0x212B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212B48u;
    // 0x212b4c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x212B48u, 0x212B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212B50u;
label_212b50:
    // 0x212b50: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x212b50u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_212b54:
    // 0x212b54: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x212b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212b58: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x212b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x212b5c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x212b5cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x212b60: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x212b60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212b64: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x212b64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212b68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x212b68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x212B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212B6Cu;
        // 0x212b70: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212B74u;
    // 0x212b74: 0x0  nop
    ctx->pc = 0x212b74u;
    // NOP
    ctx->pc = 0x212b78u;
}

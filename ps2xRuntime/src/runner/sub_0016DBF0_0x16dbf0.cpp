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

// Function: sub_0016DBF0
// Address: 0x16dbf0 - 0x16dc48
void sub_0016DBF0_0x16dbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DBF0_0x16dbf0");
#endif

    switch (ctx->pc) {
        case 0x16dc30u: goto label_16dc30;
        default: break;
    }

    ctx->pc = 0x16dbf0u;

    // 0x16dbf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16dbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16dbf4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16dbf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16dbf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16dbf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16dbfc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16dbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16dc00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16dc00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dc04: 0x8c9000fc  lw          $s0, 0xFC($a0)
    ctx->pc = 0x16dc04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
    // 0x16dc08: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x16dc08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x16dc0c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16dc0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16dc10: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16dc10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dc14: 0x8dc50000  lw          $a1, 0x0($t6)
    ctx->pc = 0x16dc14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x16dc18: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x16dc18u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
    // 0x16dc1c: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x16dc1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x16dc20: 0x240efffc  addiu       $t6, $zero, -0x4
    ctx->pc = 0x16dc20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x16dc24: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x16dc24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x16dc28: 0xc05b7cc  jal         func_16DF30
    ctx->pc = 0x16DC28u;
    SET_GPR_U32(ctx, 31, 0x16DC30u);
    ctx->pc = 0x16DC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DC28u;
    // 0x16dc2c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DF30u, 0x16DC28u, 0x16DC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DC30u;
label_16dc30:
    // 0x16dc30: 0xae3000fc  sw          $s0, 0xFC($s1)
    ctx->pc = 0x16dc30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 16));
    // 0x16dc34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16dc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16dc38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16dc38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16dc3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16dc3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16dc40: 0x3e00008  jr          $ra
    ctx->pc = 0x16DC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC40u;
        // 0x16dc44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DC48u;
}

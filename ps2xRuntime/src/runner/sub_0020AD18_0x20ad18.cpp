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

// Function: sub_0020AD18
// Address: 0x20ad18 - 0x20adb0
void sub_0020AD18_0x20ad18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020AD18_0x20ad18");
#endif

    switch (ctx->pc) {
        case 0x20ad50u: goto label_20ad50;
        case 0x20ad64u: goto label_20ad64;
        case 0x20ad80u: goto label_20ad80;
        default: break;
    }

    ctx->pc = 0x20ad18u;

    // 0x20ad18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20ad18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20ad1c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x20ad1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x20ad20: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20ad20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x20ad24: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20ad24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ad28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20ad28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20ad2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x20ad2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ad30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20ad30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20ad34: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x20ad34u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x20ad38: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x20ad38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x20ad3c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x20ad3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x20ad40: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AD40u;
    {
        const bool branch_taken_0x20ad40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ad40) {
            ctx->pc = 0x20AD50u;
            goto label_20ad50;
        }
    }
    ctx->pc = 0x20AD48u;
    // 0x20ad48: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x20AD48u;
    SET_GPR_U32(ctx, 31, 0x20AD50u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x20AD48u, 0x20AD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AD50u;
label_20ad50:
    // 0x20ad50: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x20ad50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x20ad54: 0x3484ffc0  ori         $a0, $a0, 0xFFC0
    ctx->pc = 0x20ad54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65472);
    // 0x20ad58: 0x2242824  and         $a1, $s1, $a0
    ctx->pc = 0x20ad58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x20ad5c: 0xc082b1c  jal         func_20AC70
    ctx->pc = 0x20AD5Cu;
    SET_GPR_U32(ctx, 31, 0x20AD64u);
    ctx->pc = 0x20AD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AD5Cu;
    // 0x20ad60: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AC70u, 0x20AD5Cu, 0x20AD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AD64u;
label_20ad64:
    // 0x20ad64: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20AD64u;
    {
        const bool branch_taken_0x20ad64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AD64u;
        // 0x20ad68: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ad64) {
            ctx->pc = 0x20AD80u;
            goto label_20ad80;
        }
    }
    ctx->pc = 0x20AD6Cu;
    // 0x20ad6c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x20ad6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20ad70: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20ad70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ad74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20ad74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ad78: 0x8084e9e  j           func_213A78
    ctx->pc = 0x20AD78u;
    ctx->pc = 0x20AD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AD78u;
    // 0x20ad7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x20AD80u;
label_20ad80:
    // 0x20ad80: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x20ad80u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20ad84: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20ad84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ad88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20ad88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ad8c: 0x3e00008  jr          $ra
    ctx->pc = 0x20AD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AD8Cu;
        // 0x20ad90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20AD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20AD94u;
    // 0x20ad94: 0x0  nop
    ctx->pc = 0x20ad94u;
    // NOP
    // 0x20ad98: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20ad98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20ad9c: 0x3442ffc0  ori         $v0, $v0, 0xFFC0
    ctx->pc = 0x20ad9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65472);
    // 0x20ada0: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x20ada0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x20ada4: 0x8082b1c  j           func_20AC70
    ctx->pc = 0x20ADA4u;
    ctx->pc = 0x20ADA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20ADA4u;
    // 0x20ada8: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AC70u;
    sub_0020AC70_0x20ac70(rdram, ctx, runtime); return;
    ctx->pc = 0x20ADACu;
    // 0x20adac: 0x0  nop
    ctx->pc = 0x20adacu;
    // NOP
    ctx->pc = 0x20adb0u;
}

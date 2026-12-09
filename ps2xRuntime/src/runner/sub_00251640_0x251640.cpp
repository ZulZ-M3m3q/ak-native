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

// Function: sub_00251640
// Address: 0x251640 - 0x2516c8
void sub_00251640_0x251640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251640_0x251640");
#endif

    switch (ctx->pc) {
        case 0x25166cu: goto label_25166c;
        case 0x251670u: goto label_251670;
        case 0x251680u: goto label_251680;
        case 0x251698u: goto label_251698;
        case 0x2516bcu: goto label_2516bc;
        default: break;
    }

    ctx->pc = 0x251640u;

    // 0x251640: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x251640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x251644: 0x24af000f  addiu       $t7, $a1, 0xF
    ctx->pc = 0x251644u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x251648: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x251648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25164c: 0x2ca50081  sltiu       $a1, $a1, 0x81
    ctx->pc = 0x25164cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x251650: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x251650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x251654: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x251654u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x251658: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x251658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25165c: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25165Cu;
    {
        const bool branch_taken_0x25165c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x251660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25165Cu;
        // 0x251660: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25165c) {
            ctx->pc = 0x251680u;
            goto label_251680;
        }
    }
    ctx->pc = 0x251664u;
    // 0x251664: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x251664u;
    SET_GPR_U32(ctx, 31, 0x25166Cu);
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x251664u, 0x25166Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25166Cu;
label_25166c:
    // 0x25166c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25166cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_251670:
    // 0x251670: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x251670u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x251674: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x251674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251678: 0x3e00008  jr          $ra
    ctx->pc = 0x251678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251678u;
        // 0x25167c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251680u;
label_251680:
    // 0x251680: 0x25f0ffff  addiu       $s0, $t7, -0x1
    ctx->pc = 0x251680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x251684: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x251684u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x251688: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x251688u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x25168c: 0x25ef3770  addiu       $t7, $t7, 0x3770
    ctx->pc = 0x25168cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14192));
    // 0x251690: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x251690u;
    SET_GPR_U32(ctx, 31, 0x251698u);
    ctx->pc = 0x251694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251690u;
    // 0x251694: 0x20f8021  addu        $s0, $s0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x251690u, 0x251698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251698u;
label_251698:
    // 0x251698: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x251698u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x25169c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x25169cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2516a0: 0xade298f8  sw          $v0, -0x6708($t7)
    ctx->pc = 0x2516a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4598F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4598F8u, _value); } while (0);
    // 0x2516a4: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x2516a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x2516a8: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x2516a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x2516ac: 0x5040fff0  beql        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2516ACu;
    {
        const bool branch_taken_0x2516ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2516ac) {
            ctx->pc = 0x2516B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2516ACu;
            // 0x2516b0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251670;
        }
    }
    ctx->pc = 0x2516B4u;
    // 0x2516b4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x2516B4u;
    SET_GPR_U32(ctx, 31, 0x2516BCu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x2516B4u, 0x2516BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2516BCu;
label_2516bc:
    // 0x2516bc: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x2516BCu;
    {
        const bool branch_taken_0x2516bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2516C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2516BCu;
        // 0x2516c0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2516bc) {
            ctx->pc = 0x251670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251670;
        }
    }
    ctx->pc = 0x2516C4u;
    // 0x2516c4: 0x0  nop
    ctx->pc = 0x2516c4u;
    // NOP
    ctx->pc = 0x2516c8u;
}

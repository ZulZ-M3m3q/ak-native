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

// Function: sub_00186B60
// Address: 0x186b60 - 0x186bd8
void sub_00186B60_0x186b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186B60_0x186b60");
#endif

    switch (ctx->pc) {
        case 0x186b88u: goto label_186b88;
        case 0x186ba0u: goto label_186ba0;
        default: break;
    }

    ctx->pc = 0x186b60u;

    // 0x186b60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x186b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x186b64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x186b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x186b68: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x186b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x186b6c: 0x48600  sll         $s0, $a0, 24
    ctx->pc = 0x186b6cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x186b70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x186b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x186b74: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x186b74u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x186b78: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x186B78u;
    {
        const bool branch_taken_0x186b78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x186B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B78u;
        // 0x186b7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186b78) {
            ctx->pc = 0x186BBCu;
            goto label_186bbc;
        }
    }
    ctx->pc = 0x186B80u;
    // 0x186b80: 0xc061936  jal         func_1864D8
    ctx->pc = 0x186B80u;
    SET_GPR_U32(ctx, 31, 0x186B88u);
    ctx->pc = 0x1864D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1864D8u, 0x186B80u, 0x186B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186B88u;
label_186b88:
    // 0x186b88: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x186b88u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x186b8c: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x186B8Cu;
    {
        const bool branch_taken_0x186b8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x186b8c) {
            ctx->pc = 0x186B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186B8Cu;
            // 0x186b90: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x186B94u;
            goto label_186b94;
        }
    }
    ctx->pc = 0x186B94u;
label_186b94:
    // 0x186b94: 0x7810  mfhi        $t7
    ctx->pc = 0x186b94u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x186b98: 0xc061936  jal         func_1864D8
    ctx->pc = 0x186B98u;
    SET_GPR_U32(ctx, 31, 0x186BA0u);
    ctx->pc = 0x186B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186B98u;
    // 0x186b9c: 0xf8c00  sll         $s1, $t7, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1864D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1864D8u, 0x186B98u, 0x186BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186BA0u;
label_186ba0:
    // 0x186ba0: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x186ba0u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x186ba4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x186ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x186ba8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x186ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x186bac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x186BACu;
    {
        const bool branch_taken_0x186bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186BACu;
        // 0x186bb0: 0x117823  negu        $t7, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186bac) {
            ctx->pc = 0x186BBCu;
            goto label_186bbc;
        }
    }
    ctx->pc = 0x186BB4u;
    // 0x186bb4: 0xf8c00  sll         $s1, $t7, 16
    ctx->pc = 0x186bb4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x186bb8: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x186bb8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
label_186bbc:
    // 0x186bbc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x186bbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186bc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x186bc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186bc4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x186bc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186bc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x186bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x186BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186BCCu;
        // 0x186bd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186BD4u;
    // 0x186bd4: 0x0  nop
    ctx->pc = 0x186bd4u;
    // NOP
    ctx->pc = 0x186bd8u;
}

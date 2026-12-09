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

// Function: sub_00171290
// Address: 0x171290 - 0x1712f0
void sub_00171290_0x171290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171290_0x171290");
#endif

    switch (ctx->pc) {
        case 0x171290u: goto label_171290;
        case 0x171294u: goto label_171294;
        case 0x171298u: goto label_171298;
        case 0x17129cu: goto label_17129c;
        case 0x1712a0u: goto label_1712a0;
        case 0x1712a4u: goto label_1712a4;
        case 0x1712a8u: goto label_1712a8;
        case 0x1712acu: goto label_1712ac;
        case 0x1712b0u: goto label_1712b0;
        case 0x1712b4u: goto label_1712b4;
        case 0x1712b8u: goto label_1712b8;
        case 0x1712bcu: goto label_1712bc;
        case 0x1712c0u: goto label_1712c0;
        case 0x1712c4u: goto label_1712c4;
        case 0x1712c8u: goto label_1712c8;
        case 0x1712ccu: goto label_1712cc;
        case 0x1712d0u: goto label_1712d0;
        case 0x1712d4u: goto label_1712d4;
        case 0x1712d8u: goto label_1712d8;
        case 0x1712dcu: goto label_1712dc;
        case 0x1712e0u: goto label_1712e0;
        case 0x1712e4u: goto label_1712e4;
        case 0x1712e8u: goto label_1712e8;
        case 0x1712ecu: goto label_1712ec;
        default: break;
    }

    ctx->pc = 0x171290u;

label_171290:
    // 0x171290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x171290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_171294:
    // 0x171294: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171298:
    // 0x171298: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x171298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_17129c:
    // 0x17129c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17129cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1712a0:
    // 0x1712a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1712a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1712a4:
    // 0x1712a4: 0xc05c14c  jal         func_170530
label_1712a8:
    if (ctx->pc == 0x1712A8u) {
        ctx->pc = 0x1712A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1712A4u;
        // 0x1712a8: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1712ACu;
        goto label_1712ac;
    }
    ctx->pc = 0x1712A4u;
    SET_GPR_U32(ctx, 31, 0x1712ACu);
    ctx->pc = 0x1712A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1712A4u;
    // 0x1712a8: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x1712A4u, 0x1712ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1712ACu;
label_1712ac:
    // 0x1712ac: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1712acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1712b0:
    // 0x1712b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1712b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1712b4:
    // 0x1712b4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1712b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1712b8:
    // 0x1712b8: 0x8de200d0  lw          $v0, 0xD0($t7)
    ctx->pc = 0x1712b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 208)));
label_1712bc:
    // 0x1712bc: 0x40f809  jalr        $v0
label_1712c0:
    if (ctx->pc == 0x1712C0u) {
        ctx->pc = 0x1712C4u;
        goto label_1712c4;
    }
    ctx->pc = 0x1712BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1712C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1712BCu, 0x1712C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1712C4u;
label_1712c4:
    // 0x1712c4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1712c8:
    if (ctx->pc == 0x1712C8u) {
        ctx->pc = 0x1712C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1712C4u;
        // 0x1712c8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1712CCu;
        goto label_1712cc;
    }
    ctx->pc = 0x1712C4u;
    {
        const bool branch_taken_0x1712c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1712c4) {
            ctx->pc = 0x1712C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1712C4u;
            // 0x1712c8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1712DCu;
            goto label_1712dc;
        }
    }
    ctx->pc = 0x1712CCu;
label_1712cc:
    // 0x1712cc: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x1712ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1712d0:
    // 0x1712d0: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1712d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
label_1712d4:
    // 0x1712d4: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x1712d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
label_1712d8:
    // 0x1712d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1712d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1712dc:
    // 0x1712dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1712dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1712e0:
    // 0x1712e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1712e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1712e4:
    // 0x1712e4: 0x3e00008  jr          $ra
label_1712e8:
    if (ctx->pc == 0x1712E8u) {
        ctx->pc = 0x1712E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1712E4u;
        // 0x1712e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1712ECu;
        goto label_1712ec;
    }
    ctx->pc = 0x1712E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1712E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1712E4u;
        // 0x1712e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1712E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1712ECu;
label_1712ec:
    // 0x1712ec: 0x0  nop
    ctx->pc = 0x1712ecu;
    // NOP
    ctx->pc = 0x1712f0u;
}

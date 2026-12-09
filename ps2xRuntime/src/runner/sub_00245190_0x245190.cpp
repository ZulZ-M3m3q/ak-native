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

// Function: sub_00245190
// Address: 0x245190 - 0x2451e8
void sub_00245190_0x245190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245190_0x245190");
#endif

    switch (ctx->pc) {
        case 0x245190u: goto label_245190;
        case 0x245194u: goto label_245194;
        case 0x245198u: goto label_245198;
        case 0x24519cu: goto label_24519c;
        case 0x2451a0u: goto label_2451a0;
        case 0x2451a4u: goto label_2451a4;
        case 0x2451a8u: goto label_2451a8;
        case 0x2451acu: goto label_2451ac;
        case 0x2451b0u: goto label_2451b0;
        case 0x2451b4u: goto label_2451b4;
        case 0x2451b8u: goto label_2451b8;
        case 0x2451bcu: goto label_2451bc;
        case 0x2451c0u: goto label_2451c0;
        case 0x2451c4u: goto label_2451c4;
        case 0x2451c8u: goto label_2451c8;
        case 0x2451ccu: goto label_2451cc;
        case 0x2451d0u: goto label_2451d0;
        case 0x2451d4u: goto label_2451d4;
        case 0x2451d8u: goto label_2451d8;
        case 0x2451dcu: goto label_2451dc;
        case 0x2451e0u: goto label_2451e0;
        case 0x2451e4u: goto label_2451e4;
        default: break;
    }

    ctx->pc = 0x245190u;

label_245190:
    // 0x245190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x245190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_245194:
    // 0x245194: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x245194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_245198:
    // 0x245198: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x245198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_24519c:
    // 0x24519c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24519cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2451a0:
    // 0x2451a0: 0xc08f07c  jal         func_23C1F0
label_2451a4:
    if (ctx->pc == 0x2451A4u) {
        ctx->pc = 0x2451A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2451A0u;
        // 0x2451a4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2451A8u;
        goto label_2451a8;
    }
    ctx->pc = 0x2451A0u;
    SET_GPR_U32(ctx, 31, 0x2451A8u);
    ctx->pc = 0x2451A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2451A0u;
    // 0x2451a4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2451A0u, 0x2451A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2451A8u;
label_2451a8:
    // 0x2451a8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2451a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2451ac:
    // 0x2451ac: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2451acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_2451b0:
    // 0x2451b0: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x2451b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_2451b4:
    // 0x2451b4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2451b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_2451b8:
    // 0x2451b8: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x2451b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_2451bc:
    // 0x2451bc: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x2451bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_2451c0:
    // 0x2451c0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2451c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2451c4:
    // 0x2451c4: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x2451c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2451c8:
    // 0x2451c8: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2451c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2451cc:
    // 0x2451cc: 0x1c0f809  jalr        $t6
label_2451d0:
    if (ctx->pc == 0x2451D0u) {
        ctx->pc = 0x2451D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2451CCu;
        // 0x2451d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2451D4u;
        goto label_2451d4;
    }
    ctx->pc = 0x2451CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2451D4u);
        ctx->pc = 0x2451D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2451CCu;
        // 0x2451d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2451CCu, 0x2451D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2451D4u;
label_2451d4:
    // 0x2451d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2451d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2451d8:
    // 0x2451d8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2451d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2451dc:
    // 0x2451dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2451dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2451e0:
    // 0x2451e0: 0x3e00008  jr          $ra
label_2451e4:
    if (ctx->pc == 0x2451E4u) {
        ctx->pc = 0x2451E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2451E0u;
        // 0x2451e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2451E8u;
        goto label_fallthrough_0x2451e0;
    }
    ctx->pc = 0x2451E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2451E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2451E0u;
        // 0x2451e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2451E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2451e0:
    ctx->pc = 0x2451E8u;
}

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

// Function: sub_00263470
// Address: 0x263470 - 0x2634d0
void sub_00263470_0x263470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263470_0x263470");
#endif

    switch (ctx->pc) {
        case 0x263470u: goto label_263470;
        case 0x263474u: goto label_263474;
        case 0x263478u: goto label_263478;
        case 0x26347cu: goto label_26347c;
        case 0x263480u: goto label_263480;
        case 0x263484u: goto label_263484;
        case 0x263488u: goto label_263488;
        case 0x26348cu: goto label_26348c;
        case 0x263490u: goto label_263490;
        case 0x263494u: goto label_263494;
        case 0x263498u: goto label_263498;
        case 0x26349cu: goto label_26349c;
        case 0x2634a0u: goto label_2634a0;
        case 0x2634a4u: goto label_2634a4;
        case 0x2634a8u: goto label_2634a8;
        case 0x2634acu: goto label_2634ac;
        case 0x2634b0u: goto label_2634b0;
        case 0x2634b4u: goto label_2634b4;
        case 0x2634b8u: goto label_2634b8;
        case 0x2634bcu: goto label_2634bc;
        case 0x2634c0u: goto label_2634c0;
        case 0x2634c4u: goto label_2634c4;
        case 0x2634c8u: goto label_2634c8;
        case 0x2634ccu: goto label_2634cc;
        default: break;
    }

    ctx->pc = 0x263470u;

label_263470:
    // 0x263470: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x263470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_263474:
    // 0x263474: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x263474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_263478:
    // 0x263478: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x263478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_26347c:
    // 0x26347c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26347cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_263480:
    // 0x263480: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_263484:
    // 0x263484: 0x58e00  sll         $s1, $a1, 24
    ctx->pc = 0x263484u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_263488:
    // 0x263488: 0x8c8400c8  lw          $a0, 0xC8($a0)
    ctx->pc = 0x263488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 200)));
label_26348c:
    // 0x26348c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
label_263490:
    if (ctx->pc == 0x263490u) {
        ctx->pc = 0x263490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26348Cu;
        // 0x263490: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263494u;
        goto label_263494;
    }
    ctx->pc = 0x26348Cu;
    {
        const bool branch_taken_0x26348c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x263490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26348Cu;
        // 0x263490: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26348c) {
            ctx->pc = 0x2634A0u;
            goto label_2634a0;
        }
    }
    ctx->pc = 0x263494u;
label_263494:
    // 0x263494: 0xc07a848  jal         func_1EA120
label_263498:
    if (ctx->pc == 0x263498u) {
        ctx->pc = 0x26349Cu;
        goto label_26349c;
    }
    ctx->pc = 0x263494u;
    SET_GPR_U32(ctx, 31, 0x26349Cu);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x263494u, 0x26349Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26349Cu;
label_26349c:
    // 0x26349c: 0x8e0400c8  lw          $a0, 0xC8($s0)
    ctx->pc = 0x26349cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
label_2634a0:
    // 0x2634a0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2634a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2634a4:
    // 0x2634a4: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x2634a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2634a8:
    // 0x2634a8: 0x40f809  jalr        $v0
label_2634ac:
    if (ctx->pc == 0x2634ACu) {
        ctx->pc = 0x2634ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634A8u;
        // 0x2634ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2634B0u;
        goto label_2634b0;
    }
    ctx->pc = 0x2634A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2634B0u);
        ctx->pc = 0x2634ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634A8u;
        // 0x2634ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2634A8u, 0x2634B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2634B0u;
label_2634b0:
    // 0x2634b0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2634b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_2634b4:
    // 0x2634b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2634b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2634b8:
    // 0x2634b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2634b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2634bc:
    // 0x2634bc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x2634bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_2634c0:
    // 0x2634c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2634c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2634c4:
    // 0x2634c4: 0x3e00008  jr          $ra
label_2634c8:
    if (ctx->pc == 0x2634C8u) {
        ctx->pc = 0x2634C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634C4u;
        // 0x2634c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2634CCu;
        goto label_2634cc;
    }
    ctx->pc = 0x2634C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2634C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634C4u;
        // 0x2634c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2634C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2634CCu;
label_2634cc:
    // 0x2634cc: 0x0  nop
    ctx->pc = 0x2634ccu;
    // NOP
    ctx->pc = 0x2634d0u;
}

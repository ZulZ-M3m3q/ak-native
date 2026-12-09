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

// Function: sub_001BF060
// Address: 0x1bf060 - 0x1bf140
void sub_001BF060_0x1bf060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF060_0x1bf060");
#endif

    switch (ctx->pc) {
        case 0x1bf08cu: goto label_1bf08c;
        case 0x1bf098u: goto label_1bf098;
        case 0x1bf0bcu: goto label_1bf0bc;
        case 0x1bf0c8u: goto label_1bf0c8;
        case 0x1bf0f0u: goto label_1bf0f0;
        default: break;
    }

    ctx->pc = 0x1bf060u;

    // 0x1bf060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bf060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bf064: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bf064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bf068: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bf068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bf06c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bf06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bf070: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x1bf070u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x1bf074: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1bf074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1bf078: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bf078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf07c: 0x26103c20  addiu       $s0, $s0, 0x3C20
    ctx->pc = 0x1bf07cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15392));
    // 0x1bf080: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1bf080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf084: 0xc068bc6  jal         func_1A2F18
    ctx->pc = 0x1BF084u;
    SET_GPR_U32(ctx, 31, 0x1BF08Cu);
    ctx->pc = 0x1BF088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF084u;
    // 0x1bf088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2F18u, 0x1BF084u, 0x1BF08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF08Cu;
label_1bf08c:
    // 0x1bf08c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bf08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf090: 0xc068bfc  jal         func_1A2FF0
    ctx->pc = 0x1BF090u;
    SET_GPR_U32(ctx, 31, 0x1BF098u);
    ctx->pc = 0x1BF094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF090u;
    // 0x1bf094: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2FF0u, 0x1BF090u, 0x1BF098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF098u;
label_1bf098:
    // 0x1bf098: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bf098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1bf09c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1bf09cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1bf0a0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1bf0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1bf0a4: 0x2484e228  addiu       $a0, $a0, -0x1DD8
    ctx->pc = 0x1bf0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959656));
    // 0x1bf0a8: 0x24a5e238  addiu       $a1, $a1, -0x1DC8
    ctx->pc = 0x1bf0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959672));
    // 0x1bf0ac: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BF0ACu;
    {
        const bool branch_taken_0x1bf0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF0ACu;
        // 0x1bf0b0: 0x2406001d  addiu       $a2, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf0ac) {
            ctx->pc = 0x1BF0D0u;
            goto label_1bf0d0;
        }
    }
    ctx->pc = 0x1BF0B4u;
    // 0x1bf0b4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BF0B4u;
    SET_GPR_U32(ctx, 31, 0x1BF0BCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BF0B4u, 0x1BF0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF0BCu;
label_1bf0bc:
    // 0x1bf0bc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1bf0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1bf0c0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BF0C0u;
    SET_GPR_U32(ctx, 31, 0x1BF0C8u);
    ctx->pc = 0x1BF0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF0C0u;
    // 0x1bf0c4: 0x2484e260  addiu       $a0, $a0, -0x1DA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BF0C0u, 0x1BF0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF0C8u;
label_1bf0c8:
    // 0x1bf0c8: 0x0  nop
    ctx->pc = 0x1bf0c8u;
    // NOP
    // 0x1bf0cc: 0xd  break       0
    ctx->pc = 0x1bf0ccu;
    runtime->handleBreak(rdram, ctx);
label_1bf0d0:
    // 0x1bf0d0: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1bf0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1bf0d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bf0d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf0d8: 0x1f27021  addu        $t6, $t7, $s2
    ctx->pc = 0x1bf0d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1bf0dc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1bf0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf0e0: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BF0E0u;
    {
        const bool branch_taken_0x1bf0e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF0E0u;
        // 0x1bf0e4: 0x25c5ffff  addiu       $a1, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf0e0) {
            ctx->pc = 0x1BF124u;
            goto label_1bf124;
        }
    }
    ctx->pc = 0x1BF0E8u;
    // 0x1bf0e8: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1BF0E8u;
    SET_GPR_U32(ctx, 31, 0x1BF0F0u);
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1BF0E8u, 0x1BF0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF0F0u;
label_1bf0f0:
    // 0x1bf0f0: 0x127042  srl         $t6, $s2, 1
    ctx->pc = 0x1bf0f0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x1bf0f4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1bf0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1bf0f8: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x1bf0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x1bf0fc: 0x3c0d2000  lui         $t5, 0x2000
    ctx->pc = 0x1bf0fcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)8192 << 16));
    // 0x1bf100: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x1bf100u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x1bf104: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bf104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf108: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x1bf108u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1bf10c: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1bf10cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1bf110: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1bf110u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1bf114: 0xae2f0014  sw          $t7, 0x14($s1)
    ctx->pc = 0x1bf114u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
    // 0x1bf118: 0xae2e0018  sw          $t6, 0x18($s1)
    ctx->pc = 0x1bf118u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 14));
    // 0x1bf11c: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x1bf11cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    // 0x1bf120: 0xae2e000c  sw          $t6, 0xC($s1)
    ctx->pc = 0x1bf120u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 14));
label_1bf124:
    // 0x1bf124: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bf124u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf128: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bf128u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bf12c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bf12cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf130: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1bf130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bf134: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF134u;
        // 0x1bf138: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF13Cu;
    // 0x1bf13c: 0x0  nop
    ctx->pc = 0x1bf13cu;
    // NOP
    ctx->pc = 0x1bf140u;
}

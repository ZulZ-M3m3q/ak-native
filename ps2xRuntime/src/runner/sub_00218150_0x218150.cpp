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

// Function: sub_00218150
// Address: 0x218150 - 0x2181f0
void sub_00218150_0x218150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218150_0x218150");
#endif

    switch (ctx->pc) {
        case 0x218178u: goto label_218178;
        case 0x218190u: goto label_218190;
        case 0x218198u: goto label_218198;
        case 0x2181b0u: goto label_2181b0;
        case 0x2181c4u: goto label_2181c4;
        case 0x2181ccu: goto label_2181cc;
        default: break;
    }

    ctx->pc = 0x218150u;

    // 0x218150: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x218150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x218154: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x218154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x218158: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x218158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x21815c: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x21815cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x218160: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x218160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218164: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x218164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x218168: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x218168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21816c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21816cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218170: 0xc04dd62  jal         func_137588
    ctx->pc = 0x218170u;
    SET_GPR_U32(ctx, 31, 0x218178u);
    ctx->pc = 0x218174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218170u;
    // 0x218174: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x218170u, 0x218178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218178u;
label_218178:
    // 0x218178: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x218178u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21817c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x21817cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218180: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x218180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218184: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x218184u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218188: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x218188u;
    SET_GPR_U32(ctx, 31, 0x218190u);
    ctx->pc = 0x21818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218188u;
    // 0x21818c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x218188u, 0x218190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218190u;
label_218190:
    // 0x218190: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x218190u;
    SET_GPR_U32(ctx, 31, 0x218198u);
    ctx->pc = 0x218194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218190u;
    // 0x218194: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x218190u, 0x218198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218198u;
label_218198:
    // 0x218198: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x218198u;
    {
        const bool branch_taken_0x218198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218198u;
        // 0x21819c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218198) {
            ctx->pc = 0x2181D0u;
            goto label_2181d0;
        }
    }
    ctx->pc = 0x2181A0u;
    // 0x2181a0: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x2181a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2181a4: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x2181a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2181a8: 0xc04dd62  jal         func_137588
    ctx->pc = 0x2181A8u;
    SET_GPR_U32(ctx, 31, 0x2181B0u);
    ctx->pc = 0x2181ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2181A8u;
    // 0x2181ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x2181A8u, 0x2181B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181B0u;
label_2181b0:
    // 0x2181b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2181b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2181b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2181b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2181b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2181b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2181bc: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x2181BCu;
    SET_GPR_U32(ctx, 31, 0x2181C4u);
    ctx->pc = 0x2181C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2181BCu;
    // 0x2181c0: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x2181BCu, 0x2181C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181C4u;
label_2181c4:
    // 0x2181c4: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x2181C4u;
    SET_GPR_U32(ctx, 31, 0x2181CCu);
    ctx->pc = 0x2181C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2181C4u;
    // 0x2181c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x2181C4u, 0x2181CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181CCu;
label_2181cc:
    // 0x2181cc: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x2181ccu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2181d0:
    // 0x2181d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2181d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2181d4: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x2181d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2181d8: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x2181d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2181dc: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x2181dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2181e0: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x2181e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2181e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2181E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2181E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2181E4u;
        // 0x2181e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2181E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2181ECu;
    // 0x2181ec: 0x0  nop
    ctx->pc = 0x2181ecu;
    // NOP
    ctx->pc = 0x2181f0u;
}

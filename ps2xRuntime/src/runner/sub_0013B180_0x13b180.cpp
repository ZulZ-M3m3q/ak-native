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

// Function: sub_0013B180
// Address: 0x13b180 - 0x13b250
void sub_0013B180_0x13b180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B180_0x13b180");
#endif

    switch (ctx->pc) {
        case 0x13b180u: goto label_13b180;
        case 0x13b184u: goto label_13b184;
        case 0x13b188u: goto label_13b188;
        case 0x13b18cu: goto label_13b18c;
        case 0x13b190u: goto label_13b190;
        case 0x13b194u: goto label_13b194;
        case 0x13b198u: goto label_13b198;
        case 0x13b19cu: goto label_13b19c;
        case 0x13b1a0u: goto label_13b1a0;
        case 0x13b1a4u: goto label_13b1a4;
        case 0x13b1a8u: goto label_13b1a8;
        case 0x13b1acu: goto label_13b1ac;
        case 0x13b1b0u: goto label_13b1b0;
        case 0x13b1b4u: goto label_13b1b4;
        case 0x13b1b8u: goto label_13b1b8;
        case 0x13b1bcu: goto label_13b1bc;
        case 0x13b1c0u: goto label_13b1c0;
        case 0x13b1c4u: goto label_13b1c4;
        case 0x13b1c8u: goto label_13b1c8;
        case 0x13b1ccu: goto label_13b1cc;
        case 0x13b1d0u: goto label_13b1d0;
        case 0x13b1d4u: goto label_13b1d4;
        case 0x13b1d8u: goto label_13b1d8;
        case 0x13b1dcu: goto label_13b1dc;
        case 0x13b1e0u: goto label_13b1e0;
        case 0x13b1e4u: goto label_13b1e4;
        case 0x13b1e8u: goto label_13b1e8;
        case 0x13b1ecu: goto label_13b1ec;
        case 0x13b1f0u: goto label_13b1f0;
        case 0x13b1f4u: goto label_13b1f4;
        case 0x13b1f8u: goto label_13b1f8;
        case 0x13b1fcu: goto label_13b1fc;
        case 0x13b200u: goto label_13b200;
        case 0x13b204u: goto label_13b204;
        case 0x13b208u: goto label_13b208;
        case 0x13b20cu: goto label_13b20c;
        case 0x13b210u: goto label_13b210;
        case 0x13b214u: goto label_13b214;
        case 0x13b218u: goto label_13b218;
        case 0x13b21cu: goto label_13b21c;
        case 0x13b220u: goto label_13b220;
        case 0x13b224u: goto label_13b224;
        case 0x13b228u: goto label_13b228;
        case 0x13b22cu: goto label_13b22c;
        case 0x13b230u: goto label_13b230;
        case 0x13b234u: goto label_13b234;
        case 0x13b238u: goto label_13b238;
        case 0x13b23cu: goto label_13b23c;
        case 0x13b240u: goto label_13b240;
        case 0x13b244u: goto label_13b244;
        case 0x13b248u: goto label_13b248;
        case 0x13b24cu: goto label_13b24c;
        default: break;
    }

    ctx->pc = 0x13b180u;

label_13b180:
    // 0x13b180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13b180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_13b184:
    // 0x13b184: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13b184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_13b188:
    // 0x13b188: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13b188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13b18c:
    // 0x13b18c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13b18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_13b190:
    // 0x13b190: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13b190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_13b194:
    // 0x13b194: 0x10a00022  beqz        $a1, . + 4 + (0x22 << 2)
label_13b198:
    if (ctx->pc == 0x13B198u) {
        ctx->pc = 0x13B198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B194u;
        // 0x13b198: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B19Cu;
        goto label_13b19c;
    }
    ctx->pc = 0x13B194u;
    {
        const bool branch_taken_0x13b194 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B194u;
        // 0x13b198: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b194) {
            ctx->pc = 0x13B220u;
            goto label_13b220;
        }
    }
    ctx->pc = 0x13B19Cu;
label_13b19c:
    // 0x13b19c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13b19cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13b1a0:
    // 0x13b1a0: 0x10af0008  beq         $a1, $t7, . + 4 + (0x8 << 2)
label_13b1a4:
    if (ctx->pc == 0x13B1A4u) {
        ctx->pc = 0x13B1A8u;
        goto label_13b1a8;
    }
    ctx->pc = 0x13B1A0u;
    {
        const bool branch_taken_0x13b1a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x13b1a0) {
            ctx->pc = 0x13B1C4u;
            goto label_13b1c4;
        }
    }
    ctx->pc = 0x13B1A8u;
label_13b1a8:
    // 0x13b1a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13b1a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13b1ac:
    // 0x13b1ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13b1acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b1b0:
    // 0x13b1b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13b1b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13b1b4:
    // 0x13b1b4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13b1b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13b1b8:
    // 0x13b1b8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13b1b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13b1bc:
    // 0x13b1bc: 0x3e00008  jr          $ra
label_13b1c0:
    if (ctx->pc == 0x13B1C0u) {
        ctx->pc = 0x13B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B1BCu;
        // 0x13b1c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B1C4u;
        goto label_13b1c4;
    }
    ctx->pc = 0x13B1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B1BCu;
        // 0x13b1c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B1C4u;
label_13b1c4:
    // 0x13b1c4: 0xc04e254  jal         func_138950
label_13b1c8:
    if (ctx->pc == 0x13B1C8u) {
        ctx->pc = 0x13B1CCu;
        goto label_13b1cc;
    }
    ctx->pc = 0x13B1C4u;
    SET_GPR_U32(ctx, 31, 0x13B1CCu);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13B1C4u, 0x13B1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B1CCu;
label_13b1cc:
    // 0x13b1cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13b1ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b1d0:
    // 0x13b1d0: 0xc04db8e  jal         func_136E38
label_13b1d4:
    if (ctx->pc == 0x13B1D4u) {
        ctx->pc = 0x13B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B1D0u;
        // 0x13b1d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B1D8u;
        goto label_13b1d8;
    }
    ctx->pc = 0x13B1D0u;
    SET_GPR_U32(ctx, 31, 0x13B1D8u);
    ctx->pc = 0x13B1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B1D0u;
    // 0x13b1d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E38u, 0x13B1D0u, 0x13B1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B1D8u;
label_13b1d8:
    // 0x13b1d8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13b1d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13b1dc:
    // 0x13b1dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13b1dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b1e0:
    // 0x13b1e0: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13b1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13b1e4:
    // 0x13b1e4: 0x40f809  jalr        $v0
label_13b1e8:
    if (ctx->pc == 0x13B1E8u) {
        ctx->pc = 0x13B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B1E4u;
        // 0x13b1e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B1ECu;
        goto label_13b1ec;
    }
    ctx->pc = 0x13B1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B1ECu);
        ctx->pc = 0x13B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B1E4u;
        // 0x13b1e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B1E4u, 0x13B1ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B1ECu;
label_13b1ec:
    // 0x13b1ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13b1ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b1f0:
    // 0x13b1f0: 0xc04e254  jal         func_138950
label_13b1f4:
    if (ctx->pc == 0x13B1F4u) {
        ctx->pc = 0x13B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B1F0u;
        // 0x13b1f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B1F8u;
        goto label_13b1f8;
    }
    ctx->pc = 0x13B1F0u;
    SET_GPR_U32(ctx, 31, 0x13B1F8u);
    ctx->pc = 0x13B1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B1F0u;
    // 0x13b1f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13B1F0u, 0x13B1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B1F8u;
label_13b1f8:
    // 0x13b1f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13b1f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b1fc:
    // 0x13b1fc: 0xc04e392  jal         func_138E48
label_13b200:
    if (ctx->pc == 0x13B200u) {
        ctx->pc = 0x13B200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B1FCu;
        // 0x13b200: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B204u;
        goto label_13b204;
    }
    ctx->pc = 0x13B1FCu;
    SET_GPR_U32(ctx, 31, 0x13B204u);
    ctx->pc = 0x13B200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B1FCu;
    // 0x13b200: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138E48u, 0x13B1FCu, 0x13B204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B204u;
label_13b204:
    // 0x13b204: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13b204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13b208:
    // 0x13b208: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13b208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b20c:
    // 0x13b20c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13b20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13b210:
    // 0x13b210: 0x40f809  jalr        $v0
label_13b214:
    if (ctx->pc == 0x13B214u) {
        ctx->pc = 0x13B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B210u;
        // 0x13b214: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B218u;
        goto label_13b218;
    }
    ctx->pc = 0x13B210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B218u);
        ctx->pc = 0x13B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B210u;
        // 0x13b214: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B210u, 0x13B218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B218u;
label_13b218:
    // 0x13b218: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_13b21c:
    if (ctx->pc == 0x13B21Cu) {
        ctx->pc = 0x13B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B218u;
        // 0x13b21c: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B220u;
        goto label_13b220;
    }
    ctx->pc = 0x13B218u;
    {
        const bool branch_taken_0x13b218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B218u;
        // 0x13b21c: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b218) {
            ctx->pc = 0x13B1ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b1ac;
        }
    }
    ctx->pc = 0x13B220u;
label_13b220:
    // 0x13b220: 0xc04e254  jal         func_138950
label_13b224:
    if (ctx->pc == 0x13B224u) {
        ctx->pc = 0x13B228u;
        goto label_13b228;
    }
    ctx->pc = 0x13B220u;
    SET_GPR_U32(ctx, 31, 0x13B228u);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13B220u, 0x13B228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B228u;
label_13b228:
    // 0x13b228: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13b228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b22c:
    // 0x13b22c: 0xc04e37c  jal         func_138DF0
label_13b230:
    if (ctx->pc == 0x13B230u) {
        ctx->pc = 0x13B230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B22Cu;
        // 0x13b230: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B234u;
        goto label_13b234;
    }
    ctx->pc = 0x13B22Cu;
    SET_GPR_U32(ctx, 31, 0x13B234u);
    ctx->pc = 0x13B230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B22Cu;
    // 0x13b230: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x13B22Cu, 0x13B234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B234u;
label_13b234:
    // 0x13b234: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13b234u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13b238:
    // 0x13b238: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13b238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b23c:
    // 0x13b23c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13b23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13b240:
    // 0x13b240: 0x40f809  jalr        $v0
label_13b244:
    if (ctx->pc == 0x13B244u) {
        ctx->pc = 0x13B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B240u;
        // 0x13b244: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B248u;
        goto label_13b248;
    }
    ctx->pc = 0x13B240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B248u);
        ctx->pc = 0x13B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B240u;
        // 0x13b244: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B240u, 0x13B248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B248u;
label_13b248:
    // 0x13b248: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
label_13b24c:
    if (ctx->pc == 0x13B24Cu) {
        ctx->pc = 0x13B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B248u;
        // 0x13b24c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B250u;
        goto label_fallthrough_0x13b248;
    }
    ctx->pc = 0x13B248u;
    {
        const bool branch_taken_0x13b248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B248u;
        // 0x13b24c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b248) {
            ctx->pc = 0x13B1B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b1b0;
        }
    }
label_fallthrough_0x13b248:
    ctx->pc = 0x13B250u;
}

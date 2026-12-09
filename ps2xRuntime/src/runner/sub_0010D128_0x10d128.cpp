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

// Function: sub_0010D128
// Address: 0x10d128 - 0x10d270
void sub_0010D128_0x10d128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010D128_0x10d128");
#endif

    switch (ctx->pc) {
        case 0x10d148u: goto label_10d148;
        case 0x10d194u: goto label_10d194;
        case 0x10d1ccu: goto label_10d1cc;
        case 0x10d1f0u: goto label_10d1f0;
        case 0x10d200u: goto label_10d200;
        case 0x10d208u: goto label_10d208;
        case 0x10d234u: goto label_10d234;
        case 0x10d248u: goto label_10d248;
        default: break;
    }

    ctx->pc = 0x10d128u;

    // 0x10d128: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10d128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10d12c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10d12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10d130: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10d130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10d134: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10d134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10d138: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10d138u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d13c: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x10d13cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10d140: 0xc043420  jal         func_10D080
    ctx->pc = 0x10D140u;
    SET_GPR_U32(ctx, 31, 0x10D148u);
    ctx->pc = 0x10D144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D140u;
    // 0x10d144: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x10D140u, 0x10D148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D148u;
label_10d148:
    // 0x10d148: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10D148u;
    {
        const bool branch_taken_0x10d148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D148u;
        // 0x10d14c: 0x8f8f834c  lw          $t7, -0x7CB4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d148) {
            ctx->pc = 0x10D15Cu;
            goto label_10d15c;
        }
    }
    ctx->pc = 0x10D150u;
    // 0x10d150: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x10d150u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x10d154: 0x8dee003c  lw          $t6, 0x3C($t7)
    ctx->pc = 0x10d154u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
    // 0x10d158: 0x8dd10148  lw          $s1, 0x148($t6)
    ctx->pc = 0x10d158u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 328)));
label_10d15c:
    // 0x10d15c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x10d15cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d160: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10d160u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10d164: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10d164u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10d168: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10d168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10d16c: 0x3e00008  jr          $ra
    ctx->pc = 0x10D16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D16Cu;
        // 0x10d170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D174u;
    // 0x10d174: 0x0  nop
    ctx->pc = 0x10d174u;
    // NOP
    // 0x10d178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10d178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10d17c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10d17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10d180: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10d180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10d184: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x10D184u;
    {
        const bool branch_taken_0x10d184 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D184u;
        // 0x10d188: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d184) {
            ctx->pc = 0x10D200u;
            goto label_10d200;
        }
    }
    ctx->pc = 0x10D18Cu;
    // 0x10d18c: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x10D18Cu;
    SET_GPR_U32(ctx, 31, 0x10D194u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x10D18Cu, 0x10D194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D194u;
label_10d194:
    // 0x10d194: 0x2027021  addu        $t6, $s0, $v0
    ctx->pc = 0x10d194u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x10d198: 0x25c2fffe  addiu       $v0, $t6, -0x2
    ctx->pc = 0x10d198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967294));
    // 0x10d19c: 0x50782b  sltu        $t7, $v0, $s0
    ctx->pc = 0x10d19cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x10d1a0: 0x55e00013  bnel        $t7, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x10D1A0u;
    {
        const bool branch_taken_0x10d1a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d1a0) {
            ctx->pc = 0x10D1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D1A0u;
            // 0x10d1a4: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D1F0u;
            goto label_10d1f0;
        }
    }
    ctx->pc = 0x10D1A8u;
    // 0x10d1a8: 0x81cefffe  lb          $t6, -0x2($t6)
    ctx->pc = 0x10d1a8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 4294967294)));
    // 0x10d1ac: 0x240f002f  addiu       $t7, $zero, 0x2F
    ctx->pc = 0x10d1acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x10d1b0: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x10D1B0u;
    {
        const bool branch_taken_0x10d1b0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x10D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D1B0u;
        // 0x10d1b4: 0x240f005c  addiu       $t7, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d1b0) {
            ctx->pc = 0x10D1ECu;
            goto label_10d1ec;
        }
    }
    ctx->pc = 0x10D1B8u;
    // 0x10d1b8: 0x51cf000d  beql        $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x10D1B8u;
    {
        const bool branch_taken_0x10d1b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x10d1b8) {
            ctx->pc = 0x10D1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D1B8u;
            // 0x10d1bc: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D1F0u;
            goto label_10d1f0;
        }
    }
    ctx->pc = 0x10D1C0u;
    // 0x10d1c0: 0x240d002f  addiu       $t5, $zero, 0x2F
    ctx->pc = 0x10d1c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x10d1c4: 0x240e005c  addiu       $t6, $zero, 0x5C
    ctx->pc = 0x10d1c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x10d1c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x10d1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_10d1cc:
    // 0x10d1cc: 0x50782b  sltu        $t7, $v0, $s0
    ctx->pc = 0x10d1ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x10d1d0: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x10D1D0u;
    {
        const bool branch_taken_0x10d1d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d1d0) {
            ctx->pc = 0x10D1D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D1D0u;
            // 0x10d1d4: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D1F0u;
            goto label_10d1f0;
        }
    }
    ctx->pc = 0x10D1D8u;
    // 0x10d1d8: 0x804f0000  lb          $t7, 0x0($v0)
    ctx->pc = 0x10d1d8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10d1dc: 0x51ed0004  beql        $t7, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x10D1DCu;
    {
        const bool branch_taken_0x10d1dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x10d1dc) {
            ctx->pc = 0x10D1E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D1DCu;
            // 0x10d1e0: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D1F0u;
            goto label_10d1f0;
        }
    }
    ctx->pc = 0x10D1E4u;
    // 0x10d1e4: 0x55eefff9  bnel        $t7, $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10D1E4u;
    {
        const bool branch_taken_0x10d1e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x10d1e4) {
            ctx->pc = 0x10D1E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D1E4u;
            // 0x10d1e8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D1CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d1cc;
        }
    }
    ctx->pc = 0x10D1ECu;
label_10d1ec:
    // 0x10d1ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x10d1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_10d1f0:
    // 0x10d1f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10d1f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10d1f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10d1f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10d1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x10D1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D1F8u;
        // 0x10d1fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D200u;
label_10d200:
    // 0x10d200: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x10D200u;
    {
        const bool branch_taken_0x10d200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D200u;
        // 0x10d204: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d200) {
            ctx->pc = 0x10D1F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d1f0;
        }
    }
    ctx->pc = 0x10D208u;
label_10d208:
    // 0x10d208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10d208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10d20c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x10d20cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x10d210: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10d210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10d214: 0x25ef5ba8  addiu       $t7, $t7, 0x5BA8
    ctx->pc = 0x10d214u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23464));
    // 0x10d218: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10d218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10d21c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10d21cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d220: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10d220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d224: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x10d224u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x10d228: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x10d228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x10d22c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x10D22Cu;
    SET_GPR_U32(ctx, 31, 0x10D234u);
    ctx->pc = 0x10D230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D22Cu;
    // 0x10d230: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x10D22Cu, 0x10D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D234u;
label_10d234:
    // 0x10d234: 0x34048004  ori         $a0, $zero, 0x8004
    ctx->pc = 0x10d234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d238: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10d238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d23c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x10d23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x10d240: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x10D240u;
    SET_GPR_U32(ctx, 31, 0x10D248u);
    ctx->pc = 0x10D244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D240u;
    // 0x10d244: 0x34068600  ori         $a2, $zero, 0x8600 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x10D240u, 0x10D248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D248u;
label_10d248:
    // 0x10d248: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d248u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d24c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10d24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10d250: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d250u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10d254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d258: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x10d258u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x10d25c: 0x24060360  addiu       $a2, $zero, 0x360
    ctx->pc = 0x10d25cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 864));
    // 0x10d260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d264: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10d264u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10d268: 0x807ffb0  j           func_1FFEC0
    ctx->pc = 0x10D268u;
    ctx->pc = 0x10D26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D268u;
    // 0x10d26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    sub_001FFEC0_0x1ffec0(rdram, ctx, runtime); return;
    ctx->pc = 0x10D270u;
}

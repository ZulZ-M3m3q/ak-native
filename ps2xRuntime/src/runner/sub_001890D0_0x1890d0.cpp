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

// Function: sub_001890D0
// Address: 0x1890d0 - 0x1891d8
void sub_001890D0_0x1890d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001890D0_0x1890d0");
#endif

    switch (ctx->pc) {
        case 0x18910cu: goto label_18910c;
        case 0x189110u: goto label_189110;
        case 0x189128u: goto label_189128;
        case 0x189144u: goto label_189144;
        case 0x189154u: goto label_189154;
        case 0x189168u: goto label_189168;
        case 0x189170u: goto label_189170;
        case 0x1891a0u: goto label_1891a0;
        case 0x1891d0u: goto label_1891d0;
        default: break;
    }

    ctx->pc = 0x1890d0u;

    // 0x1890d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1890d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1890d4: 0x8f8e9b80  lw          $t6, -0x6480($gp)
    ctx->pc = 0x1890d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941568)));
    // 0x1890d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1890d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1890dc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1890dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1890e0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1890e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1890e4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1890e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1890e8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1890e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1890ec: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1890ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1890f0: 0x11d1001d  beq         $t6, $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1890F0u;
    {
        const bool branch_taken_0x1890f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 17));
        ctx->pc = 0x1890F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1890F0u;
        // 0x1890f4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1890f0) {
            ctx->pc = 0x189168u;
            goto label_189168;
        }
    }
    ctx->pc = 0x1890F8u;
    // 0x1890f8: 0x29cf0003  slti        $t7, $t6, 0x3
    ctx->pc = 0x1890f8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1890fc: 0x51e00015  beql        $t7, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1890FCu;
    {
        const bool branch_taken_0x1890fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1890fc) {
            ctx->pc = 0x189100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1890FCu;
            // 0x189100: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x189154u;
            goto label_189154;
        }
    }
    ctx->pc = 0x189104u;
    // 0x189104: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x189104u;
    {
        const bool branch_taken_0x189104 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x189108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189104u;
        // 0x189108: 0x8f869b70  lw          $a2, -0x6490($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189104) {
            ctx->pc = 0x189128u;
            goto label_189128;
        }
    }
    ctx->pc = 0x18910Cu;
label_18910c:
    // 0x18910c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x18910cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_189110:
    // 0x189110: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x189110u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189114: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x189114u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x189118: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x189118u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18911c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x18911cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x189120: 0x3e00008  jr          $ra
    ctx->pc = 0x189120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189120u;
        // 0x189124: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189128u;
label_189128:
    // 0x189128: 0xaf84a340  sw          $a0, -0x5CC0($gp)
    ctx->pc = 0x189128u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943552), GPR_U32(ctx, 4));
    // 0x18912c: 0x206782b  sltu        $t7, $s0, $a2
    ctx->pc = 0x18912cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x189130: 0xaf85a33c  sw          $a1, -0x5CC4($gp)
    ctx->pc = 0x189130u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943548), GPR_U32(ctx, 5));
    // 0x189134: 0x20f300b  movn        $a2, $s0, $t7
    ctx->pc = 0x189134u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 16));
    // 0x189138: 0xaf80a330  sw          $zero, -0x5CD0($gp)
    ctx->pc = 0x189138u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943536), GPR_U32(ctx, 0));
    // 0x18913c: 0xc06238c  jal         func_188E30
    ctx->pc = 0x18913Cu;
    SET_GPR_U32(ctx, 31, 0x189144u);
    ctx->pc = 0x189140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18913Cu;
    // 0x189140: 0xaf86a334  sw          $a2, -0x5CCC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943540), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188E30u, 0x18913Cu, 0x189144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189144u;
label_189144:
    // 0x189144: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x189144u;
    {
        const bool branch_taken_0x189144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x189148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189144u;
        // 0x189148: 0xaf82a338  sw          $v0, -0x5CC8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943544), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189144) {
            ctx->pc = 0x18910Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18910c;
        }
    }
    ctx->pc = 0x18914Cu;
    // 0x18914c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x18914Cu;
    {
        const bool branch_taken_0x18914c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18914Cu;
        // 0x189150: 0xaf919b80  sw          $s1, -0x6480($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941568), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18914c) {
            ctx->pc = 0x18910Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18910c;
        }
    }
    ctx->pc = 0x189154u;
label_189154:
    // 0x189154: 0x15cfffee  bne         $t6, $t7, . + 4 + (-0x12 << 2)
    ctx->pc = 0x189154u;
    {
        const bool branch_taken_0x189154 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x189158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189154u;
        // 0x189158: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189154) {
            ctx->pc = 0x189110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189110;
        }
    }
    ctx->pc = 0x18915Cu;
    // 0x18915c: 0xaf809b80  sw          $zero, -0x6480($gp)
    ctx->pc = 0x18915cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941568), GPR_U32(ctx, 0));
    // 0x189160: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x189160u;
    {
        const bool branch_taken_0x189160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189160u;
        // 0x189164: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189160) {
            ctx->pc = 0x18910Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18910c;
        }
    }
    ctx->pc = 0x189168u;
label_189168:
    // 0x189168: 0xc062392  jal         func_188E48
    ctx->pc = 0x189168u;
    SET_GPR_U32(ctx, 31, 0x189170u);
    ctx->pc = 0x18916Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189168u;
    // 0x18916c: 0x8f84a338  lw          $a0, -0x5CC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943544)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188E48u, 0x189168u, 0x189170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189170u;
label_189170:
    // 0x189170: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x189170u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189174: 0x144fffe6  bne         $v0, $t7, . + 4 + (-0x1A << 2)
    ctx->pc = 0x189174u;
    {
        const bool branch_taken_0x189174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x189178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189174u;
        // 0x189178: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189174) {
            ctx->pc = 0x189110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189110;
        }
    }
    ctx->pc = 0x18917Cu;
    // 0x18917c: 0x8f8fa330  lw          $t7, -0x5CD0($gp)
    ctx->pc = 0x18917cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943536)));
    // 0x189180: 0x8f8da334  lw          $t5, -0x5CCC($gp)
    ctx->pc = 0x189180u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943540)));
    // 0x189184: 0x1ed7021  addu        $t6, $t7, $t5
    ctx->pc = 0x189184u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x189188: 0x1d0782b  sltu        $t7, $t6, $s0
    ctx->pc = 0x189188u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x18918c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x18918Cu;
    {
        const bool branch_taken_0x18918c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x189190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18918Cu;
        // 0x189190: 0xaf8ea330  sw          $t6, -0x5CD0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943536), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18918c) {
            ctx->pc = 0x1891A0u;
            goto label_1891a0;
        }
    }
    ctx->pc = 0x189194u;
    // 0x189194: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x189194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x189198: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x189198u;
    {
        const bool branch_taken_0x189198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189198u;
        // 0x18919c: 0xaf8f9b80  sw          $t7, -0x6480($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941568), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189198) {
            ctx->pc = 0x189110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189110;
        }
    }
    ctx->pc = 0x1891A0u;
label_1891a0:
    // 0x1891a0: 0x8f869b70  lw          $a2, -0x6490($gp)
    ctx->pc = 0x1891a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941552)));
    // 0x1891a4: 0x20e7023  subu        $t6, $s0, $t6
    ctx->pc = 0x1891a4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1891a8: 0x8f84a340  lw          $a0, -0x5CC0($gp)
    ctx->pc = 0x1891a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943552)));
    // 0x1891ac: 0x8f85a33c  lw          $a1, -0x5CC4($gp)
    ctx->pc = 0x1891acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943548)));
    // 0x1891b0: 0x1c6782b  sltu        $t7, $t6, $a2
    ctx->pc = 0x1891b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1891b4: 0x1cf300b  movn        $a2, $t6, $t7
    ctx->pc = 0x1891b4u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 14));
    // 0x1891b8: 0x8d2021  addu        $a0, $a0, $t5
    ctx->pc = 0x1891b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x1891bc: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x1891bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x1891c0: 0xaf84a340  sw          $a0, -0x5CC0($gp)
    ctx->pc = 0x1891c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943552), GPR_U32(ctx, 4));
    // 0x1891c4: 0xaf85a33c  sw          $a1, -0x5CC4($gp)
    ctx->pc = 0x1891c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943548), GPR_U32(ctx, 5));
    // 0x1891c8: 0xc06238c  jal         func_188E30
    ctx->pc = 0x1891C8u;
    SET_GPR_U32(ctx, 31, 0x1891D0u);
    ctx->pc = 0x1891CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1891C8u;
    // 0x1891cc: 0xaf86a334  sw          $a2, -0x5CCC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943540), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188E30u, 0x1891C8u, 0x1891D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1891D0u;
label_1891d0:
    // 0x1891d0: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x1891D0u;
    {
        const bool branch_taken_0x1891d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1891D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1891D0u;
        // 0x1891d4: 0xaf82a338  sw          $v0, -0x5CC8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943544), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1891d0) {
            ctx->pc = 0x18910Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18910c;
        }
    }
    ctx->pc = 0x1891D8u;
}

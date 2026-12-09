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

// Function: sub_00248210
// Address: 0x248210 - 0x2482c0
void sub_00248210_0x248210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248210_0x248210");
#endif

    switch (ctx->pc) {
        case 0x248270u: goto label_248270;
        case 0x248284u: goto label_248284;
        case 0x24829cu: goto label_24829c;
        default: break;
    }

    ctx->pc = 0x248210u;

    // 0x248210: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x248210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x248214: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x248214u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x248218: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x248218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24821c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24821cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x248220: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x248220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x248224: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x248224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248228: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x248228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24822c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24822cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248230: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x248230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x248234: 0xc59023  subu        $s2, $a2, $a1
    ctx->pc = 0x248234u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x248238: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x248238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x24823c: 0x89e00  sll         $s3, $t0, 24
    ctx->pc = 0x24823cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x248240: 0x8deebdb0  lw          $t6, -0x4250($t7)
    ctx->pc = 0x248240u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950320)));
    // 0x248244: 0x139e03  sra         $s3, $s3, 24
    ctx->pc = 0x248244u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 24));
    // 0x248248: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x248248u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24824c: 0x8d8dfff4  lw          $t5, -0xC($t4)
    ctx->pc = 0x24824cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
    // 0x248250: 0x1b26823  subu        $t5, $t5, $s2
    ctx->pc = 0x248250u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
    // 0x248254: 0x1cd7023  subu        $t6, $t6, $t5
    ctx->pc = 0x248254u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x248258: 0xee702b  sltu        $t6, $a3, $t6
    ctx->pc = 0x248258u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24825c: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x24825Cu;
    {
        const bool branch_taken_0x24825c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x248260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24825Cu;
        // 0x248260: 0xaca023  subu        $s4, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24825c) {
            ctx->pc = 0x248270u;
            goto label_248270;
        }
    }
    ctx->pc = 0x248264u;
    // 0x248264: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x248264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x248268: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x248268u;
    SET_GPR_U32(ctx, 31, 0x248270u);
    ctx->pc = 0x24826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248268u;
    // 0x24826c: 0x2484b3f8  addiu       $a0, $a0, -0x4C08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x248268u, 0x248270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248270u;
label_248270:
    // 0x248270: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x248270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248274: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x248274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248278: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x248278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24827c: 0xc08e82e  jal         func_23A0B8
    ctx->pc = 0x24827Cu;
    SET_GPR_U32(ctx, 31, 0x248284u);
    ctx->pc = 0x248280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24827Cu;
    // 0x248280: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A0B8u, 0x24827Cu, 0x248284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248284u;
label_248284:
    // 0x248284: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x248284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248288: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x248288u;
    {
        const bool branch_taken_0x248288 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x24828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248288u;
        // 0x24828c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248288) {
            ctx->pc = 0x24829Cu;
            goto label_24829c;
        }
    }
    ctx->pc = 0x248290u;
    // 0x248290: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x248290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x248294: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x248294u;
    SET_GPR_U32(ctx, 31, 0x24829Cu);
    ctx->pc = 0x248298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248294u;
    // 0x248298: 0x942021  addu        $a0, $a0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x248294u, 0x24829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24829Cu;
label_24829c:
    // 0x24829c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24829cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2482a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2482a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2482a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2482a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2482a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2482a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2482ac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x2482acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2482b0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x2482b0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2482b4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x2482b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2482b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2482B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2482BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2482B8u;
        // 0x2482bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2482B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2482C0u;
}

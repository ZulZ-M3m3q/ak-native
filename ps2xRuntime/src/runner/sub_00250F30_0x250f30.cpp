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

// Function: sub_00250F30
// Address: 0x250f30 - 0x251138
void sub_00250F30_0x250f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250F30_0x250f30");
#endif

    switch (ctx->pc) {
        case 0x250f84u: goto label_250f84;
        case 0x250fa0u: goto label_250fa0;
        case 0x250fb8u: goto label_250fb8;
        case 0x250fe0u: goto label_250fe0;
        case 0x251034u: goto label_251034;
        case 0x251050u: goto label_251050;
        case 0x251068u: goto label_251068;
        case 0x251090u: goto label_251090;
        case 0x2510dcu: goto label_2510dc;
        case 0x2510f8u: goto label_2510f8;
        case 0x251110u: goto label_251110;
        default: break;
    }

    ctx->pc = 0x250f30u;

    // 0x250f30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x250f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x250f34: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x250f34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x250f38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x250f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x250f3c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x250f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x250f40: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x250f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x250f44: 0x1078023  subu        $s0, $t0, $a3
    ctx->pc = 0x250f44u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x250f48: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x250f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x250f4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250f4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250f50: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x250f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x250f54: 0xc59023  subu        $s2, $a2, $a1
    ctx->pc = 0x250f54u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x250f58: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x250f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x250f5c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x250f5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250f60: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x250f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x250f64: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x250f64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250f68: 0x8dee7194  lw          $t6, 0x7194($t7)
    ctx->pc = 0x250f68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 29076)));
    // 0x250f6c: 0x20e702b  sltu        $t6, $s0, $t6
    ctx->pc = 0x250f6cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x250f70: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x250F70u;
    {
        const bool branch_taken_0x250f70 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x250F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F70u;
        // 0x250f74: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250f70) {
            ctx->pc = 0x250F84u;
            goto label_250f84;
        }
    }
    ctx->pc = 0x250F78u;
    // 0x250f78: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x250f78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x250f7c: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x250F7Cu;
    SET_GPR_U32(ctx, 31, 0x250F84u);
    ctx->pc = 0x250F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250F7Cu;
    // 0x250f80: 0x24843848  addiu       $a0, $a0, 0x3848 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x250F7Cu, 0x250F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250F84u;
label_250f84:
    // 0x250f84: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x250f84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x250f88: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x250f88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250f8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250f90: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x250f90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250f94: 0x26f9023  subu        $s2, $s3, $t7
    ctx->pc = 0x250f94u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x250f98: 0xc093516  jal         func_24D458
    ctx->pc = 0x250F98u;
    SET_GPR_U32(ctx, 31, 0x250FA0u);
    ctx->pc = 0x250F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250F98u;
    // 0x250f9c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D458u, 0x250F98u, 0x250FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250FA0u;
label_250fa0:
    // 0x250fa0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x250fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250fa4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x250FA4u;
    {
        const bool branch_taken_0x250fa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x250FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250FA4u;
        // 0x250fa8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250fa4) {
            ctx->pc = 0x250FB8u;
            goto label_250fb8;
        }
    }
    ctx->pc = 0x250FACu;
    // 0x250fac: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x250facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x250fb0: 0xc0934e4  jal         func_24D390
    ctx->pc = 0x250FB0u;
    SET_GPR_U32(ctx, 31, 0x250FB8u);
    ctx->pc = 0x250FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250FB0u;
    // 0x250fb4: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D390u, 0x250FB0u, 0x250FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250FB8u;
label_250fb8:
    // 0x250fb8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x250fb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250fbc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x250fbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250fc0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x250fc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x250fc4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x250fc4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250fc8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x250fc8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x250fcc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x250fccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250fd0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x250fd0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x250fd4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x250fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x250FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250FD8u;
        // 0x250fdc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250FE0u;
label_250fe0:
    // 0x250fe0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x250fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x250fe4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x250fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x250fe8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x250fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x250fec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x250fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x250ff0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x250ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x250ff4: 0x1078023  subu        $s0, $t0, $a3
    ctx->pc = 0x250ff4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x250ff8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x250ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x250ffc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251000: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x251000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x251004: 0xc59023  subu        $s2, $a2, $a1
    ctx->pc = 0x251004u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x251008: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x251008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x25100c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25100cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251010: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x251010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x251014: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x251014u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251018: 0x8dee7194  lw          $t6, 0x7194($t7)
    ctx->pc = 0x251018u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 29076)));
    // 0x25101c: 0x20e702b  sltu        $t6, $s0, $t6
    ctx->pc = 0x25101cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x251020: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x251020u;
    {
        const bool branch_taken_0x251020 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x251024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251020u;
        // 0x251024: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251020) {
            ctx->pc = 0x251034u;
            goto label_251034;
        }
    }
    ctx->pc = 0x251028u;
    // 0x251028: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x251028u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x25102c: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x25102Cu;
    SET_GPR_U32(ctx, 31, 0x251034u);
    ctx->pc = 0x251030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25102Cu;
    // 0x251030: 0x24843848  addiu       $a0, $a0, 0x3848 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x25102Cu, 0x251034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251034u;
label_251034:
    // 0x251034: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x251034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x251038: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x251038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25103c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25103cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251040: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x251040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251044: 0x26f9023  subu        $s2, $s3, $t7
    ctx->pc = 0x251044u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x251048: 0xc093516  jal         func_24D458
    ctx->pc = 0x251048u;
    SET_GPR_U32(ctx, 31, 0x251050u);
    ctx->pc = 0x25104Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251048u;
    // 0x25104c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D458u, 0x251048u, 0x251050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251050u;
label_251050:
    // 0x251050: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x251050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251054: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x251054u;
    {
        const bool branch_taken_0x251054 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x251058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251054u;
        // 0x251058: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251054) {
            ctx->pc = 0x251068u;
            goto label_251068;
        }
    }
    ctx->pc = 0x25105Cu;
    // 0x25105c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x25105cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x251060: 0xc0934f2  jal         func_24D3C8
    ctx->pc = 0x251060u;
    SET_GPR_U32(ctx, 31, 0x251068u);
    ctx->pc = 0x251064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251060u;
    // 0x251064: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D3C8u, 0x251060u, 0x251068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251068u;
label_251068:
    // 0x251068: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x251068u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25106c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25106cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251070: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x251070u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x251074: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x251074u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251078: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x251078u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25107c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x25107cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251080: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x251080u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x251084: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x251084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x251088: 0x3e00008  jr          $ra
    ctx->pc = 0x251088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251088u;
        // 0x25108c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251090u;
label_251090:
    // 0x251090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x251090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x251094: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x251094u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x251098: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x251098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25109c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25109cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2510a0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2510a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x2510a4: 0x1078023  subu        $s0, $t0, $a3
    ctx->pc = 0x2510a4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2510a8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x2510a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x2510ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2510acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2510b0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x2510b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x2510b4: 0xc59023  subu        $s2, $a2, $a1
    ctx->pc = 0x2510b4u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2510b8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2510b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x2510bc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2510bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2510c0: 0x8dee7194  lw          $t6, 0x7194($t7)
    ctx->pc = 0x2510c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 29076)));
    // 0x2510c4: 0x20e702b  sltu        $t6, $s0, $t6
    ctx->pc = 0x2510c4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x2510c8: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x2510C8u;
    {
        const bool branch_taken_0x2510c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x2510CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2510C8u;
        // 0x2510cc: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2510c8) {
            ctx->pc = 0x2510DCu;
            goto label_2510dc;
        }
    }
    ctx->pc = 0x2510D0u;
    // 0x2510d0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2510d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x2510d4: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x2510D4u;
    SET_GPR_U32(ctx, 31, 0x2510DCu);
    ctx->pc = 0x2510D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2510D4u;
    // 0x2510d8: 0x24843848  addiu       $a0, $a0, 0x3848 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x2510D4u, 0x2510DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2510DCu;
label_2510dc:
    // 0x2510dc: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2510dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2510e0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2510e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2510e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2510e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2510e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2510e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2510ec: 0x26f9023  subu        $s2, $s3, $t7
    ctx->pc = 0x2510ecu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x2510f0: 0xc093516  jal         func_24D458
    ctx->pc = 0x2510F0u;
    SET_GPR_U32(ctx, 31, 0x2510F8u);
    ctx->pc = 0x2510F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2510F0u;
    // 0x2510f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D458u, 0x2510F0u, 0x2510F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2510F8u;
label_2510f8:
    // 0x2510f8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2510f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2510fc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2510FCu;
    {
        const bool branch_taken_0x2510fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x251100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2510FCu;
        // 0x251100: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2510fc) {
            ctx->pc = 0x251110u;
            goto label_251110;
        }
    }
    ctx->pc = 0x251104u;
    // 0x251104: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x251104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x251108: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x251108u;
    SET_GPR_U32(ctx, 31, 0x251110u);
    ctx->pc = 0x25110Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251108u;
    // 0x25110c: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x251108u, 0x251110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251110u;
label_251110:
    // 0x251110: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x251110u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251114: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x251114u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251118: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x251118u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25111c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25111cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251120: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x251120u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x251124: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x251124u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251128: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x251128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25112c: 0x3e00008  jr          $ra
    ctx->pc = 0x25112Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25112Cu;
        // 0x251130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25112Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251134u;
    // 0x251134: 0x0  nop
    ctx->pc = 0x251134u;
    // NOP
    ctx->pc = 0x251138u;
}

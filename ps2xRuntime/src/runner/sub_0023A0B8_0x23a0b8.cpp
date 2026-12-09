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

// Function: sub_0023A0B8
// Address: 0x23a0b8 - 0x23a228
void sub_0023A0B8_0x23a0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A0B8_0x23a0b8");
#endif

    switch (ctx->pc) {
        case 0x23a124u: goto label_23a124;
        case 0x23a14cu: goto label_23a14c;
        case 0x23a154u: goto label_23a154;
        case 0x23a16cu: goto label_23a16c;
        case 0x23a184u: goto label_23a184;
        case 0x23a1a4u: goto label_23a1a4;
        case 0x23a1acu: goto label_23a1ac;
        case 0x23a1b0u: goto label_23a1b0;
        case 0x23a1ecu: goto label_23a1ec;
        case 0x23a1f8u: goto label_23a1f8;
        case 0x23a218u: goto label_23a218;
        case 0x23a220u: goto label_23a220;
        default: break;
    }

    ctx->pc = 0x23a0b8u;

    // 0x23a0b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23a0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23a0bc: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x23a0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x23a0c0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23a0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23a0c4: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x23a0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x23a0c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23a0c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a0cc: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x23a0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x23a0d0: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x23a0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x23a0d4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23a0d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a0d8: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x23a0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x23a0dc: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x23a0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x23a0e0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x23a0e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a0e4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x23a0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x23a0e8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x23a0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23a0ec: 0x8c8ffff4  lw          $t7, -0xC($a0)
    ctx->pc = 0x23a0ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x23a0f0: 0x248cfff4  addiu       $t4, $a0, -0xC
    ctx->pc = 0x23a0f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    // 0x23a0f4: 0x855821  addu        $t3, $a0, $a1
    ctx->pc = 0x23a0f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x23a0f8: 0x8d8d0008  lw          $t5, 0x8($t4)
    ctx->pc = 0x23a0f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x23a0fc: 0x1e57023  subu        $t6, $t7, $a1
    ctx->pc = 0x23a0fcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x23a100: 0x166b021  addu        $s6, $t3, $a2
    ctx->pc = 0x23a100u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x23a104: 0x1e77821  addu        $t7, $t7, $a3
    ctx->pc = 0x23a104u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x23a108: 0x1c6a023  subu        $s4, $t6, $a2
    ctx->pc = 0x23a108u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x23a10c: 0x1da00044  bgtz        $t5, . + 4 + (0x44 << 2)
    ctx->pc = 0x23A10Cu;
    {
        const bool branch_taken_0x23a10c = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x23A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A10Cu;
        // 0x23a110: 0x1e68023  subu        $s0, $t7, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a10c) {
            ctx->pc = 0x23A220u;
            goto label_23a220;
        }
    }
    ctx->pc = 0x23A114u;
    // 0x23a114: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x23a114u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x23a118: 0x1d0782b  sltu        $t7, $t6, $s0
    ctx->pc = 0x23a118u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x23a11c: 0x11e00036  beqz        $t7, . + 4 + (0x36 << 2)
    ctx->pc = 0x23A11Cu;
    {
        const bool branch_taken_0x23a11c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a11c) {
            ctx->pc = 0x23A1F8u;
            goto label_23a1f8;
        }
    }
    ctx->pc = 0x23A124u;
label_23a124:
    // 0x23a124: 0x1d0782b  sltu        $t7, $t6, $s0
    ctx->pc = 0x23a124u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x23a128: 0x11e00030  beqz        $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x23A128u;
    {
        const bool branch_taken_0x23a128 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A128u;
        // 0x23a12c: 0x2e0f0fe4  sltiu       $t7, $s0, 0xFE4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4068) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a128) {
            ctx->pc = 0x23A1ECu;
            goto label_23a1ec;
        }
    }
    ctx->pc = 0x23A130u;
    // 0x23a130: 0x15e0002f  bnez        $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x23A130u;
    {
        const bool branch_taken_0x23a130 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A130u;
        // 0x23a134: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a130) {
            ctx->pc = 0x23A1F0u;
            goto label_23a1f0;
        }
    }
    ctx->pc = 0x23A138u;
    // 0x23a138: 0xe7840  sll         $t7, $t6, 1
    ctx->pc = 0x23a138u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x23a13c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23a13cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a140: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x23a140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a144: 0x1f0782b  sltu        $t7, $t7, $s0
    ctx->pc = 0x23a144u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x23a148: 0x20f200b  movn        $a0, $s0, $t7
    ctx->pc = 0x23a148u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
label_23a14c:
    // 0x23a14c: 0xc08e97c  jal         func_23A5F0
    ctx->pc = 0x23A14Cu;
    SET_GPR_U32(ctx, 31, 0x23A154u);
    ctx->pc = 0x23A5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A5F0u, 0x23A14Cu, 0x23A154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A154u;
label_23a154:
    // 0x23a154: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x23A154u;
    {
        const bool branch_taken_0x23a154 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A154u;
        // 0x23a158: 0x2452000c  addiu       $s2, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a154) {
            ctx->pc = 0x23A16Cu;
            goto label_23a16c;
        }
    }
    ctx->pc = 0x23A15Cu;
    // 0x23a15c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x23a15cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23a160: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23a160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a164: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x23A164u;
    SET_GPR_U32(ctx, 31, 0x23A16Cu);
    ctx->pc = 0x23A168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A164u;
    // 0x23a168: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x23A164u, 0x23A16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A16Cu;
label_23a16c:
    // 0x23a16c: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x23A16Cu;
    {
        const bool branch_taken_0x23a16c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A16Cu;
        // 0x23a170: 0x2532021  addu        $a0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a16c) {
            ctx->pc = 0x23A184u;
            goto label_23a184;
        }
    }
    ctx->pc = 0x23A174u;
    // 0x23a174: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x23a174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a178: 0x952021  addu        $a0, $a0, $s5
    ctx->pc = 0x23a178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x23a17c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x23A17Cu;
    SET_GPR_U32(ctx, 31, 0x23A184u);
    ctx->pc = 0x23A180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A17Cu;
    // 0x23a180: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x23A17Cu, 0x23A184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A184u;
label_23a184:
    // 0x23a184: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23a184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23a188: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x23a188u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x23a18c: 0x25e4fff4  addiu       $a0, $t7, -0xC
    ctx->pc = 0x23a18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x23a190: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x23a190u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x23a194: 0x1da00003  bgtz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x23A194u;
    {
        const bool branch_taken_0x23a194 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x23A198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A194u;
        // 0x23a198: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a194) {
            ctx->pc = 0x23A1A4u;
            goto label_23a1a4;
        }
    }
    ctx->pc = 0x23A19Cu;
    // 0x23a19c: 0xc089f54  jal         func_227D50
    ctx->pc = 0x23A19Cu;
    SET_GPR_U32(ctx, 31, 0x23A1A4u);
    ctx->pc = 0x23A1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A19Cu;
    // 0x23a1a0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D50u, 0x23A19Cu, 0x23A1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A1A4u;
label_23a1a4:
    // 0x23a1a4: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x23a1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x23a1a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23a1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23a1ac:
    // 0x23a1ac: 0xac80fffc  sw          $zero, -0x4($a0)
    ctx->pc = 0x23a1acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967292), GPR_U32(ctx, 0));
label_23a1b0:
    // 0x23a1b0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x23a1b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23a1b4: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x23a1b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23a1b8: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x23a1b8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x23a1bc: 0xadd0fff4  sw          $s0, -0xC($t6)
    ctx->pc = 0x23a1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967284), GPR_U32(ctx, 16));
    // 0x23a1c0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x23a1c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23a1c4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23a1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23a1c8: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x23a1c8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x23a1cc: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x23a1ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x23a1d0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x23a1d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23a1d4: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x23a1d4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23a1d8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23a1d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a1dc: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x23a1dcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23a1e0: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x23a1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x23a1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x23A1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A1E4u;
        // 0x23a1e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A1ECu;
label_23a1ec:
    // 0x23a1ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23a1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23a1f0:
    // 0x23a1f0: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x23A1F0u;
    {
        const bool branch_taken_0x23a1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A1F0u;
        // 0x23a1f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a1f0) {
            ctx->pc = 0x23A14Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a14c;
        }
    }
    ctx->pc = 0x23A1F8u;
label_23a1f8:
    // 0x23a1f8: 0x5280ffed  beql        $s4, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x23A1F8u;
    {
        const bool branch_taken_0x23a1f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a1f8) {
            ctx->pc = 0x23A1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A1F8u;
            // 0x23a1fc: 0xac80fffc  sw          $zero, -0x4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4294967292), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A1B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a1b0;
        }
    }
    ctx->pc = 0x23A200u;
    // 0x23a200: 0x50c7ffeb  beql        $a2, $a3, . + 4 + (-0x15 << 2)
    ctx->pc = 0x23A200u;
    {
        const bool branch_taken_0x23a200 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x23a200) {
            ctx->pc = 0x23A204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A200u;
            // 0x23a204: 0xac80fffc  sw          $zero, -0x4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4294967292), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A1B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a1b0;
        }
    }
    ctx->pc = 0x23A208u;
    // 0x23a208: 0x1672021  addu        $a0, $t3, $a3
    ctx->pc = 0x23a208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x23a20c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x23a20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a210: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x23A210u;
    SET_GPR_U32(ctx, 31, 0x23A218u);
    ctx->pc = 0x23A214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A210u;
    // 0x23a214: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x23A210u, 0x23A218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A218u;
label_23a218:
    // 0x23a218: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x23A218u;
    {
        const bool branch_taken_0x23a218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A218u;
        // 0x23a21c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a218) {
            ctx->pc = 0x23A1ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a1ac;
        }
    }
    ctx->pc = 0x23A220u;
label_23a220:
    // 0x23a220: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x23A220u;
    {
        const bool branch_taken_0x23a220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A220u;
        // 0x23a224: 0x8d8e0004  lw          $t6, 0x4($t4) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a220) {
            ctx->pc = 0x23A124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a124;
        }
    }
    ctx->pc = 0x23A228u;
}

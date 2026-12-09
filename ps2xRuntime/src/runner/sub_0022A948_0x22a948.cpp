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

// Function: sub_0022A948
// Address: 0x22a948 - 0x22aa60
void sub_0022A948_0x22a948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A948_0x22a948");
#endif

    switch (ctx->pc) {
        case 0x22a948u: goto label_22a948;
        case 0x22a94cu: goto label_22a94c;
        case 0x22a950u: goto label_22a950;
        case 0x22a954u: goto label_22a954;
        case 0x22a958u: goto label_22a958;
        case 0x22a95cu: goto label_22a95c;
        case 0x22a960u: goto label_22a960;
        case 0x22a964u: goto label_22a964;
        case 0x22a968u: goto label_22a968;
        case 0x22a96cu: goto label_22a96c;
        case 0x22a970u: goto label_22a970;
        case 0x22a974u: goto label_22a974;
        case 0x22a978u: goto label_22a978;
        case 0x22a97cu: goto label_22a97c;
        case 0x22a980u: goto label_22a980;
        case 0x22a984u: goto label_22a984;
        case 0x22a988u: goto label_22a988;
        case 0x22a98cu: goto label_22a98c;
        case 0x22a990u: goto label_22a990;
        case 0x22a994u: goto label_22a994;
        case 0x22a998u: goto label_22a998;
        case 0x22a99cu: goto label_22a99c;
        case 0x22a9a0u: goto label_22a9a0;
        case 0x22a9a4u: goto label_22a9a4;
        case 0x22a9a8u: goto label_22a9a8;
        case 0x22a9acu: goto label_22a9ac;
        case 0x22a9b0u: goto label_22a9b0;
        case 0x22a9b4u: goto label_22a9b4;
        case 0x22a9b8u: goto label_22a9b8;
        case 0x22a9bcu: goto label_22a9bc;
        case 0x22a9c0u: goto label_22a9c0;
        case 0x22a9c4u: goto label_22a9c4;
        case 0x22a9c8u: goto label_22a9c8;
        case 0x22a9ccu: goto label_22a9cc;
        case 0x22a9d0u: goto label_22a9d0;
        case 0x22a9d4u: goto label_22a9d4;
        case 0x22a9d8u: goto label_22a9d8;
        case 0x22a9dcu: goto label_22a9dc;
        case 0x22a9e0u: goto label_22a9e0;
        case 0x22a9e4u: goto label_22a9e4;
        case 0x22a9e8u: goto label_22a9e8;
        case 0x22a9ecu: goto label_22a9ec;
        case 0x22a9f0u: goto label_22a9f0;
        case 0x22a9f4u: goto label_22a9f4;
        case 0x22a9f8u: goto label_22a9f8;
        case 0x22a9fcu: goto label_22a9fc;
        case 0x22aa00u: goto label_22aa00;
        case 0x22aa04u: goto label_22aa04;
        case 0x22aa08u: goto label_22aa08;
        case 0x22aa0cu: goto label_22aa0c;
        case 0x22aa10u: goto label_22aa10;
        case 0x22aa14u: goto label_22aa14;
        case 0x22aa18u: goto label_22aa18;
        case 0x22aa1cu: goto label_22aa1c;
        case 0x22aa20u: goto label_22aa20;
        case 0x22aa24u: goto label_22aa24;
        case 0x22aa28u: goto label_22aa28;
        case 0x22aa2cu: goto label_22aa2c;
        case 0x22aa30u: goto label_22aa30;
        case 0x22aa34u: goto label_22aa34;
        case 0x22aa38u: goto label_22aa38;
        case 0x22aa3cu: goto label_22aa3c;
        case 0x22aa40u: goto label_22aa40;
        case 0x22aa44u: goto label_22aa44;
        case 0x22aa48u: goto label_22aa48;
        case 0x22aa4cu: goto label_22aa4c;
        case 0x22aa50u: goto label_22aa50;
        case 0x22aa54u: goto label_22aa54;
        case 0x22aa58u: goto label_22aa58;
        case 0x22aa5cu: goto label_22aa5c;
        default: break;
    }

    ctx->pc = 0x22a948u;

label_22a948:
    // 0x22a948: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22a948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_22a94c:
    // 0x22a94c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x22a94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_22a950:
    // 0x22a950: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x22a950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_22a954:
    // 0x22a954: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x22a954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_22a958:
    // 0x22a958: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22a958u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22a95c:
    // 0x22a95c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x22a95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_22a960:
    // 0x22a960: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x22a960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_22a964:
    // 0x22a964: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x22a964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_22a968:
    // 0x22a968: 0xc089a4c  jal         func_226930
label_22a96c:
    if (ctx->pc == 0x22A96Cu) {
        ctx->pc = 0x22A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A968u;
        // 0x22a96c: 0x26510138  addiu       $s1, $s2, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A970u;
        goto label_22a970;
    }
    ctx->pc = 0x22A968u;
    SET_GPR_U32(ctx, 31, 0x22A970u);
    ctx->pc = 0x22A96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A968u;
    // 0x22a96c: 0x26510138  addiu       $s1, $s2, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22A968u, 0x22A970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A970u;
label_22a970:
    // 0x22a970: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x22a970u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_22a974:
    // 0x22a974: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x22a974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22a978:
    // 0x22a978: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22a978u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22a97c:
    // 0x22a97c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x22a97cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_22a980:
    // 0x22a980: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22a980u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22a984:
    // 0x22a984: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x22a984u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_22a988:
    // 0x22a988: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x22a988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_22a98c:
    // 0x22a98c: 0xac90000c  sw          $s0, 0xC($a0)
    ctx->pc = 0x22a98cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 16));
label_22a990:
    // 0x22a990: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x22a990u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_22a994:
    // 0x22a994: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22a998:
    if (ctx->pc == 0x22A998u) {
        ctx->pc = 0x22A998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A994u;
        // 0x22a998: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A99Cu;
        goto label_22a99c;
    }
    ctx->pc = 0x22A994u;
    {
        const bool branch_taken_0x22a994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A994u;
        // 0x22a998: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a994) {
            ctx->pc = 0x22A9ACu;
            goto label_22a9ac;
        }
    }
    ctx->pc = 0x22A99Cu;
label_22a99c:
    // 0x22a99c: 0x8c4e0004  lw          $t6, 0x4($v0)
    ctx->pc = 0x22a99cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_22a9a0:
    // 0x22a9a0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22a9a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22a9a4:
    // 0x22a9a4: 0x1e0f809  jalr        $t7
label_22a9a8:
    if (ctx->pc == 0x22A9A8u) {
        ctx->pc = 0x22A9ACu;
        goto label_22a9ac;
    }
    ctx->pc = 0x22A9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A9ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A9A4u, 0x22A9ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A9ACu;
label_22a9ac:
    // 0x22a9ac: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x22a9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22a9b0:
    // 0x22a9b0: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x22a9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_22a9b4:
    // 0x22a9b4: 0x508f0024  beql        $a0, $t7, . + 4 + (0x24 << 2)
label_22a9b8:
    if (ctx->pc == 0x22A9B8u) {
        ctx->pc = 0x22A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A9B4u;
        // 0x22a9b8: 0x8e450140  lw          $a1, 0x140($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A9BCu;
        goto label_22a9bc;
    }
    ctx->pc = 0x22A9B4u;
    {
        const bool branch_taken_0x22a9b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22a9b4) {
            ctx->pc = 0x22A9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A9B4u;
            // 0x22a9b8: 0x8e450140  lw          $a1, 0x140($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AA48u;
            goto label_22aa48;
        }
    }
    ctx->pc = 0x22A9BCu;
label_22a9bc:
    // 0x22a9bc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22a9c0:
    if (ctx->pc == 0x22A9C0u) {
        ctx->pc = 0x22A9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A9BCu;
        // 0x22a9c0: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A9C4u;
        goto label_22a9c4;
    }
    ctx->pc = 0x22A9BCu;
    {
        const bool branch_taken_0x22a9bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A9BCu;
        // 0x22a9c0: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a9bc) {
            ctx->pc = 0x22A9D4u;
            goto label_22a9d4;
        }
    }
    ctx->pc = 0x22A9C4u;
label_22a9c4:
    // 0x22a9c4: 0xc089e34  jal         func_2278D0
label_22a9c8:
    if (ctx->pc == 0x22A9C8u) {
        ctx->pc = 0x22A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A9C4u;
        // 0x22a9c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A9CCu;
        goto label_22a9cc;
    }
    ctx->pc = 0x22A9C4u;
    SET_GPR_U32(ctx, 31, 0x22A9CCu);
    ctx->pc = 0x22A9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A9C4u;
    // 0x22a9c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22A9C4u, 0x22A9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A9CCu;
label_22a9cc:
    // 0x22a9cc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x22a9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22a9d0:
    // 0x22a9d0: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22a9d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22a9d4:
    // 0x22a9d4: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x22a9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_22a9d8:
    // 0x22a9d8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a9dc:
    // 0x22a9dc: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22a9e0:
    if (ctx->pc == 0x22A9E0u) {
        ctx->pc = 0x22A9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A9DCu;
        // 0x22a9e0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A9E4u;
        goto label_22a9e4;
    }
    ctx->pc = 0x22A9DCu;
    {
        const bool branch_taken_0x22a9dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A9DCu;
        // 0x22a9e0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a9dc) {
            ctx->pc = 0x22AA34u;
            goto label_22aa34;
        }
    }
    ctx->pc = 0x22A9E4u;
label_22a9e4:
    // 0x22a9e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a9e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a9e8:
    // 0x22a9e8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22a9e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22a9ec:
    // 0x22a9ec: 0x1e0f809  jalr        $t7
label_22a9f0:
    if (ctx->pc == 0x22A9F0u) {
        ctx->pc = 0x22A9F4u;
        goto label_22a9f4;
    }
    ctx->pc = 0x22A9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A9F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A9ECu, 0x22A9F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A9F4u;
label_22a9f4:
    // 0x22a9f4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a9f8:
    // 0x22a9f8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22a9f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a9fc:
    // 0x22a9fc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22aa00:
    // 0x22aa00: 0x40f809  jalr        $v0
label_22aa04:
    if (ctx->pc == 0x22AA04u) {
        ctx->pc = 0x22AA08u;
        goto label_22aa08;
    }
    ctx->pc = 0x22AA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22AA08u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AA00u, 0x22AA08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AA08u;
label_22aa08:
    // 0x22aa08: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22aa0c:
    if (ctx->pc == 0x22AA0Cu) {
        ctx->pc = 0x22AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AA08u;
        // 0x22aa0c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AA10u;
        goto label_22aa10;
    }
    ctx->pc = 0x22AA08u;
    {
        const bool branch_taken_0x22aa08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22aa08) {
            ctx->pc = 0x22AA0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AA08u;
            // 0x22aa0c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AA30u;
            goto label_22aa30;
        }
    }
    ctx->pc = 0x22AA10u;
label_22aa10:
    // 0x22aa10: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22aa10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22aa14:
    // 0x22aa14: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22aa18:
    if (ctx->pc == 0x22AA18u) {
        ctx->pc = 0x22AA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AA14u;
        // 0x22aa18: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AA1Cu;
        goto label_22aa1c;
    }
    ctx->pc = 0x22AA14u;
    {
        const bool branch_taken_0x22aa14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22aa14) {
            ctx->pc = 0x22AA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AA14u;
            // 0x22aa18: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AA30u;
            goto label_22aa30;
        }
    }
    ctx->pc = 0x22AA1Cu;
label_22aa1c:
    // 0x22aa1c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22aa1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22aa20:
    // 0x22aa20: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22aa20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22aa24:
    // 0x22aa24: 0x1e0f809  jalr        $t7
label_22aa28:
    if (ctx->pc == 0x22AA28u) {
        ctx->pc = 0x22AA2Cu;
        goto label_22aa2c;
    }
    ctx->pc = 0x22AA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AA2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AA24u, 0x22AA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AA2Cu;
label_22aa2c:
    // 0x22aa2c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22aa2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22aa30:
    // 0x22aa30: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x22aa30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_22aa34:
    // 0x22aa34: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x22aa34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_22aa38:
    // 0x22aa38: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x22aa38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22aa3c:
    // 0x22aa3c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x22aa3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_22aa40:
    // 0x22aa40: 0x3e00008  jr          $ra
label_22aa44:
    if (ctx->pc == 0x22AA44u) {
        ctx->pc = 0x22AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AA40u;
        // 0x22aa44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AA48u;
        goto label_22aa48;
    }
    ctx->pc = 0x22AA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AA40u;
        // 0x22aa44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AA48u;
label_22aa48:
    // 0x22aa48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22aa48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22aa4c:
    // 0x22aa4c: 0xc08d52c  jal         func_2354B0
label_22aa50:
    if (ctx->pc == 0x22AA50u) {
        ctx->pc = 0x22AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AA4Cu;
        // 0x22aa50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AA54u;
        goto label_22aa54;
    }
    ctx->pc = 0x22AA4Cu;
    SET_GPR_U32(ctx, 31, 0x22AA54u);
    ctx->pc = 0x22AA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AA4Cu;
    // 0x22aa50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22AA4Cu, 0x22AA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AA54u;
label_22aa54:
    // 0x22aa54: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
label_22aa58:
    if (ctx->pc == 0x22AA58u) {
        ctx->pc = 0x22AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AA54u;
        // 0x22aa58: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AA5Cu;
        goto label_22aa5c;
    }
    ctx->pc = 0x22AA54u;
    {
        const bool branch_taken_0x22aa54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AA54u;
        // 0x22aa58: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aa54) {
            ctx->pc = 0x22A9DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a9dc;
        }
    }
    ctx->pc = 0x22AA5Cu;
label_22aa5c:
    // 0x22aa5c: 0x0  nop
    ctx->pc = 0x22aa5cu;
    // NOP
    ctx->pc = 0x22aa60u;
}

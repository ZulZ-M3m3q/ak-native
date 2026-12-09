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

// Function: sub_00164D20
// Address: 0x164d20 - 0x164f68
void sub_00164D20_0x164d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164D20_0x164d20");
#endif

    switch (ctx->pc) {
        case 0x164d64u: goto label_164d64;
        case 0x164dd0u: goto label_164dd0;
        case 0x164dfcu: goto label_164dfc;
        case 0x164e48u: goto label_164e48;
        case 0x164e5cu: goto label_164e5c;
        case 0x164e88u: goto label_164e88;
        case 0x164ea0u: goto label_164ea0;
        case 0x164eb8u: goto label_164eb8;
        case 0x164ed0u: goto label_164ed0;
        case 0x164f60u: goto label_164f60;
        default: break;
    }

    ctx->pc = 0x164d20u;

    // 0x164d20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x164d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x164d24: 0x30ae003f  andi        $t6, $a1, 0x3F
    ctx->pc = 0x164d24u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x164d28: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x164d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x164d2c: 0x2dcf0038  sltiu       $t7, $t6, 0x38
    ctx->pc = 0x164d2cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)56) ? 1 : 0);
    // 0x164d30: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x164d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x164d34: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x164d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x164d38: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x164d38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164d3c: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x164d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x164d40: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x164d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x164d44: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x164d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x164d48: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x164d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x164d4c: 0xffb700a8  sd          $s7, 0xA8($sp)
    ctx->pc = 0x164d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 23));
    // 0x164d50: 0xffbe00b0  sd          $fp, 0xB0($sp)
    ctx->pc = 0x164d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 30));
    // 0x164d54: 0xffbf00b8  sd          $ra, 0xB8($sp)
    ctx->pc = 0x164d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 31));
    // 0x164d58: 0x15e00081  bnez        $t7, . + 4 + (0x81 << 2)
    ctx->pc = 0x164D58u;
    {
        const bool branch_taken_0x164d58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x164D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D58u;
        // 0x164d5c: 0xafa60068  sw          $a2, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164d58) {
            ctx->pc = 0x164F60u;
            goto label_164f60;
        }
    }
    ctx->pc = 0x164D60u;
    // 0x164d60: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x164d60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_164d64:
    // 0x164d64: 0x1eeb023  subu        $s6, $t7, $t6
    ctx->pc = 0x164d64u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x164d68: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x164d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x164d6c: 0x1570c0  sll         $t6, $s5, 3
    ctx->pc = 0x164d6cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x164d70: 0x3c0f6745  lui         $t7, 0x6745
    ctx->pc = 0x164d70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)26437 << 16));
    // 0x164d74: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x164d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x164d78: 0x35ef2301  ori         $t7, $t7, 0x2301
    ctx->pc = 0x164d78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8961);
    // 0x164d7c: 0x3c0b1032  lui         $t3, 0x1032
    ctx->pc = 0x164d7cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4146 << 16));
    // 0x164d80: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x164d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x164d84: 0x2b67021  addu        $t6, $s5, $s6
    ctx->pc = 0x164d84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x164d88: 0x356b5476  ori         $t3, $t3, 0x5476
    ctx->pc = 0x164d88u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21622);
    // 0x164d8c: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x164d8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x164d90: 0xafab005c  sw          $t3, 0x5C($sp)
    ctx->pc = 0x164d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 11));
    // 0x164d94: 0x3c0defcd  lui         $t5, 0xEFCD
    ctx->pc = 0x164d94u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)61389 << 16));
    // 0x164d98: 0xafae0064  sw          $t6, 0x64($sp)
    ctx->pc = 0x164d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 14));
    // 0x164d9c: 0x3c0c98ba  lui         $t4, 0x98BA
    ctx->pc = 0x164d9cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)39098 << 16));
    // 0x164da0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x164da0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x164da4: 0x35adab89  ori         $t5, $t5, 0xAB89
    ctx->pc = 0x164da4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)43913);
    // 0x164da8: 0x8fab0064  lw          $t3, 0x64($sp)
    ctx->pc = 0x164da8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x164dac: 0x358cdcfe  ori         $t4, $t4, 0xDCFE
    ctx->pc = 0x164dacu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)56574);
    // 0x164db0: 0xafad0054  sw          $t5, 0x54($sp)
    ctx->pc = 0x164db0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 13));
    // 0x164db4: 0x25efa140  addiu       $t7, $t7, -0x5EC0
    ctx->pc = 0x164db4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943040));
    // 0x164db8: 0xafac0058  sw          $t4, 0x58($sp)
    ctx->pc = 0x164db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
    // 0x164dbc: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x164dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x164dc0: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x164dc0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164dc4: 0x11600051  beqz        $t3, . + 4 + (0x51 << 2)
    ctx->pc = 0x164DC4u;
    {
        const bool branch_taken_0x164dc4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x164DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164DC4u;
        // 0x164dc8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164dc4) {
            ctx->pc = 0x164F0Cu;
            goto label_164f0c;
        }
    }
    ctx->pc = 0x164DCCu;
    // 0x164dcc: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x164dccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_164dd0:
    // 0x164dd0: 0x24110040  addiu       $s1, $zero, 0x40
    ctx->pc = 0x164dd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x164dd4: 0x12a0000c  beqz        $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x164DD4u;
    {
        const bool branch_taken_0x164dd4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x164DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164DD4u;
        // 0x164dd8: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164dd4) {
            ctx->pc = 0x164E08u;
            goto label_164e08;
        }
    }
    ctx->pc = 0x164DDCu;
    // 0x164ddc: 0x235782b  sltu        $t7, $s1, $s5
    ctx->pc = 0x164ddcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x164de0: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x164de0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164de4: 0x22f800b  movn        $s0, $s1, $t7
    ctx->pc = 0x164de4u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    // 0x164de8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x164de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164dec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x164decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164df0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x164df0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164df4: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x164DF4u;
    SET_GPR_U32(ctx, 31, 0x164DFCu);
    ctx->pc = 0x164DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164DF4u;
    // 0x164df8: 0x2308823  subu        $s1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x164DF4u, 0x164DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164DFCu;
label_164dfc:
    // 0x164dfc: 0x2909021  addu        $s2, $s4, $s0
    ctx->pc = 0x164dfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x164e00: 0x3d0f021  addu        $fp, $fp, $s0
    ctx->pc = 0x164e00u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x164e04: 0x2b0a823  subu        $s5, $s5, $s0
    ctx->pc = 0x164e04u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
label_164e08:
    // 0x164e08: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x164E08u;
    {
        const bool branch_taken_0x164e08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x164E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E08u;
        // 0x164e0c: 0x8fb00050  lw          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164e08) {
            ctx->pc = 0x164E60u;
            goto label_164e60;
        }
    }
    ctx->pc = 0x164E10u;
    // 0x164e10: 0x12c0000d  beqz        $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x164E10u;
    {
        const bool branch_taken_0x164e10 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x164E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E10u;
        // 0x164e14: 0x236782b  sltu        $t7, $s1, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x164e10) {
            ctx->pc = 0x164E48u;
            goto label_164e48;
        }
    }
    ctx->pc = 0x164E18u;
    // 0x164e18: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x164e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x164e1c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x164e1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164e20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x164e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164e24: 0x2cf800a  movz        $s0, $s6, $t7
    ctx->pc = 0x164e24u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 22));
    // 0x164e28: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x164e28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x164e2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x164e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164e30: 0x2d0b023  subu        $s6, $s6, $s0
    ctx->pc = 0x164e30u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x164e34: 0x2308823  subu        $s1, $s1, $s0
    ctx->pc = 0x164e34u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x164e38: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x164e38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x164e3c: 0x2509021  addu        $s2, $s2, $s0
    ctx->pc = 0x164e3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x164e40: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x164E40u;
    SET_GPR_U32(ctx, 31, 0x164E48u);
    ctx->pc = 0x164E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164E40u;
    // 0x164e44: 0xafaf0060  sw          $t7, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x164E40u, 0x164E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164E48u;
label_164e48:
    // 0x164e48: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x164E48u;
    {
        const bool branch_taken_0x164e48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x164E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164E48u;
        // 0x164e4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164e48) {
            ctx->pc = 0x164E5Cu;
            goto label_164e5c;
        }
    }
    ctx->pc = 0x164E50u;
    // 0x164e50: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x164e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164e54: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x164E54u;
    SET_GPR_U32(ctx, 31, 0x164E5Cu);
    ctx->pc = 0x164E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164E54u;
    // 0x164e58: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x164E54u, 0x164E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164E5Cu;
label_164e5c:
    // 0x164e5c: 0x8fb00050  lw          $s0, 0x50($sp)
    ctx->pc = 0x164e5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_164e60:
    // 0x164e60: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x164e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x164e64: 0x8fb10054  lw          $s1, 0x54($sp)
    ctx->pc = 0x164e64u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x164e68: 0x27a50054  addiu       $a1, $sp, 0x54
    ctx->pc = 0x164e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x164e6c: 0x8fb20058  lw          $s2, 0x58($sp)
    ctx->pc = 0x164e6cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x164e70: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x164e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x164e74: 0x8fb3005c  lw          $s3, 0x5C($sp)
    ctx->pc = 0x164e74u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x164e78: 0x27a7005c  addiu       $a3, $sp, 0x5C
    ctx->pc = 0x164e78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x164e7c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x164e7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164e80: 0xc058ff0  jal         func_163FC0
    ctx->pc = 0x164E80u;
    SET_GPR_U32(ctx, 31, 0x164E88u);
    ctx->pc = 0x164E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164E80u;
    // 0x164e84: 0x26f70040  addiu       $s7, $s7, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163FC0u, 0x164E80u, 0x164E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164E88u;
label_164e88:
    // 0x164e88: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x164e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x164e8c: 0x27a50054  addiu       $a1, $sp, 0x54
    ctx->pc = 0x164e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x164e90: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x164e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x164e94: 0x27a7005c  addiu       $a3, $sp, 0x5C
    ctx->pc = 0x164e94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x164e98: 0xc0590c6  jal         func_164318
    ctx->pc = 0x164E98u;
    SET_GPR_U32(ctx, 31, 0x164EA0u);
    ctx->pc = 0x164E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164E98u;
    // 0x164e9c: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164318u, 0x164E98u, 0x164EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164EA0u;
label_164ea0:
    // 0x164ea0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x164ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x164ea4: 0x27a50054  addiu       $a1, $sp, 0x54
    ctx->pc = 0x164ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x164ea8: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x164ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x164eac: 0x27a7005c  addiu       $a3, $sp, 0x5C
    ctx->pc = 0x164eacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x164eb0: 0xc05919c  jal         func_164670
    ctx->pc = 0x164EB0u;
    SET_GPR_U32(ctx, 31, 0x164EB8u);
    ctx->pc = 0x164EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164EB0u;
    // 0x164eb4: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164670u, 0x164EB0u, 0x164EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164EB8u;
label_164eb8:
    // 0x164eb8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x164eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x164ebc: 0x27a50054  addiu       $a1, $sp, 0x54
    ctx->pc = 0x164ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x164ec0: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x164ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x164ec4: 0x27a7005c  addiu       $a3, $sp, 0x5C
    ctx->pc = 0x164ec4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x164ec8: 0xc059272  jal         func_1649C8
    ctx->pc = 0x164EC8u;
    SET_GPR_U32(ctx, 31, 0x164ED0u);
    ctx->pc = 0x164ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164EC8u;
    // 0x164ecc: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1649C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1649C8u, 0x164EC8u, 0x164ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164ED0u;
label_164ed0:
    // 0x164ed0: 0x8faf0064  lw          $t7, 0x64($sp)
    ctx->pc = 0x164ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x164ed4: 0x8fae0050  lw          $t6, 0x50($sp)
    ctx->pc = 0x164ed4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x164ed8: 0x2ef582b  sltu        $t3, $s7, $t7
    ctx->pc = 0x164ed8u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x164edc: 0x8fac0054  lw          $t4, 0x54($sp)
    ctx->pc = 0x164edcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x164ee0: 0x8fad0058  lw          $t5, 0x58($sp)
    ctx->pc = 0x164ee0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x164ee4: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x164ee4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x164ee8: 0x8faf005c  lw          $t7, 0x5C($sp)
    ctx->pc = 0x164ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x164eec: 0x1916021  addu        $t4, $t4, $s1
    ctx->pc = 0x164eecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 17)));
    // 0x164ef0: 0x1b26821  addu        $t5, $t5, $s2
    ctx->pc = 0x164ef0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
    // 0x164ef4: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x164ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x164ef8: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x164ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x164efc: 0xafac0054  sw          $t4, 0x54($sp)
    ctx->pc = 0x164efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 12));
    // 0x164f00: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x164f00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
    // 0x164f04: 0x1560ffb2  bnez        $t3, . + 4 + (-0x4E << 2)
    ctx->pc = 0x164F04u;
    {
        const bool branch_taken_0x164f04 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x164F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F04u;
        // 0x164f08: 0xafaf005c  sw          $t7, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164f04) {
            ctx->pc = 0x164DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164dd0;
        }
    }
    ctx->pc = 0x164F0Cu;
label_164f0c:
    // 0x164f0c: 0x8fad0054  lw          $t5, 0x54($sp)
    ctx->pc = 0x164f0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x164f10: 0x8fac0058  lw          $t4, 0x58($sp)
    ctx->pc = 0x164f10u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x164f14: 0x8fae005c  lw          $t6, 0x5C($sp)
    ctx->pc = 0x164f14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x164f18: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x164f18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x164f1c: 0x8fab0068  lw          $t3, 0x68($sp)
    ctx->pc = 0x164f1cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x164f20: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x164f20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x164f24: 0xad6f0000  sw          $t7, 0x0($t3)
    ctx->pc = 0x164f24u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
    // 0x164f28: 0xad6e000c  sw          $t6, 0xC($t3)
    ctx->pc = 0x164f28u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 14));
    // 0x164f2c: 0xad6d0004  sw          $t5, 0x4($t3)
    ctx->pc = 0x164f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 13));
    // 0x164f30: 0xad6c0008  sw          $t4, 0x8($t3)
    ctx->pc = 0x164f30u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 12));
    // 0x164f34: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x164f34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x164f38: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x164f38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x164f3c: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x164f3cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x164f40: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x164f40u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x164f44: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x164f44u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x164f48: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x164f48u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x164f4c: 0xdfb700a8  ld          $s7, 0xA8($sp)
    ctx->pc = 0x164f4cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x164f50: 0xdfbe00b0  ld          $fp, 0xB0($sp)
    ctx->pc = 0x164f50u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x164f54: 0xdfbf00b8  ld          $ra, 0xB8($sp)
    ctx->pc = 0x164f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x164f58: 0x3e00008  jr          $ra
    ctx->pc = 0x164F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F58u;
        // 0x164f5c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164F60u;
label_164f60:
    // 0x164f60: 0x1000ff80  b           . + 4 + (-0x80 << 2)
    ctx->pc = 0x164F60u;
    {
        const bool branch_taken_0x164f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164F60u;
        // 0x164f64: 0x240f0038  addiu       $t7, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164f60) {
            ctx->pc = 0x164D64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164d64;
        }
    }
    ctx->pc = 0x164F68u;
}

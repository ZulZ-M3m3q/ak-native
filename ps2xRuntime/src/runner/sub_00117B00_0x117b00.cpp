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

// Function: sub_00117B00
// Address: 0x117b00 - 0x118028
void sub_00117B00_0x117b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117B00_0x117b00");
#endif

    switch (ctx->pc) {
        case 0x117be0u: goto label_117be0;
        case 0x117bf0u: goto label_117bf0;
        case 0x117bfcu: goto label_117bfc;
        case 0x117c1cu: goto label_117c1c;
        case 0x117c5cu: goto label_117c5c;
        case 0x117d0cu: goto label_117d0c;
        case 0x117d28u: goto label_117d28;
        case 0x117d50u: goto label_117d50;
        case 0x117db4u: goto label_117db4;
        case 0x117ea0u: goto label_117ea0;
        case 0x117ec8u: goto label_117ec8;
        case 0x117f2cu: goto label_117f2c;
        case 0x117f48u: goto label_117f48;
        case 0x117f74u: goto label_117f74;
        case 0x117f80u: goto label_117f80;
        case 0x117ff4u: goto label_117ff4;
        case 0x11801cu: goto label_11801c;
        default: break;
    }

    ctx->pc = 0x117b00u;

    // 0x117b00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x117b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x117b04: 0x240d053c  addiu       $t5, $zero, 0x53C
    ctx->pc = 0x117b04u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x117b08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x117b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117b0c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x117b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x117b10: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x117b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x117b14: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x117b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x117b18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x117b18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b1c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x117b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x117b20: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x117b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x117b24: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x117b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x117b28: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x117b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x117b2c: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x117b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x117b30: 0x8c8e0064  lw          $t6, 0x64($a0)
    ctx->pc = 0x117b30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x117b34: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x117b34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x117b38: 0x8c8c0060  lw          $t4, 0x60($a0)
    ctx->pc = 0x117b38u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x117b3c: 0x1cd7018  mult        $t6, $t6, $t5
    ctx->pc = 0x117b3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x117b40: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x117b40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x117b44: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x117b44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x117b48: 0x25f200c0  addiu       $s2, $t7, 0xC0
    ctx->pc = 0x117b48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x117b4c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x117b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x117b50: 0x118f011e  beq         $t4, $t7, . + 4 + (0x11E << 2)
    ctx->pc = 0x117B50u;
    {
        const bool branch_taken_0x117b50 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x117B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117B50u;
        // 0x117b54: 0x25d000c0  addiu       $s0, $t6, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117b50) {
            ctx->pc = 0x117FCCu;
            goto label_117fcc;
        }
    }
    ctx->pc = 0x117B58u;
    // 0x117b58: 0x924f04ac  lbu         $t7, 0x4AC($s2)
    ctx->pc = 0x117b58u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1196)));
    // 0x117b5c: 0x55e0011c  bnel        $t7, $zero, . + 4 + (0x11C << 2)
    ctx->pc = 0x117B5Cu;
    {
        const bool branch_taken_0x117b5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x117b5c) {
            ctx->pc = 0x117B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117B5Cu;
            // 0x117b60: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117FD0u;
            goto label_117fd0;
        }
    }
    ctx->pc = 0x117B64u;
    // 0x117b64: 0x8e0e024c  lw          $t6, 0x24C($s0)
    ctx->pc = 0x117b64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 588)));
    // 0x117b68: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x117b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x117b6c: 0x11cf0117  beq         $t6, $t7, . + 4 + (0x117 << 2)
    ctx->pc = 0x117B6Cu;
    {
        const bool branch_taken_0x117b6c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x117B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117B6Cu;
        // 0x117b70: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117b6c) {
            ctx->pc = 0x117FCCu;
            goto label_117fcc;
        }
    }
    ctx->pc = 0x117B74u;
    // 0x117b74: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x117b74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x117b78: 0x8dee0128  lw          $t6, 0x128($t7)
    ctx->pc = 0x117b78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 296)));
    // 0x117b7c: 0x11c00113  beqz        $t6, . + 4 + (0x113 << 2)
    ctx->pc = 0x117B7Cu;
    {
        const bool branch_taken_0x117b7c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x117B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117B7Cu;
        // 0x117b80: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117b7c) {
            ctx->pc = 0x117FCCu;
            goto label_117fcc;
        }
    }
    ctx->pc = 0x117B84u;
    // 0x117b84: 0x860d02f0  lh          $t5, 0x2F0($s0)
    ctx->pc = 0x117b84u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 752)));
    // 0x117b88: 0x11af0013  beq         $t5, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x117B88u;
    {
        const bool branch_taken_0x117b88 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x117b88) {
            ctx->pc = 0x117BD8u;
            goto label_117bd8;
        }
    }
    ctx->pc = 0x117B90u;
    // 0x117b90: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x117b90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x117b94: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x117b94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x117b98: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x117B98u;
    {
        const bool branch_taken_0x117b98 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x117b98) {
            ctx->pc = 0x117B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117B98u;
            // 0x117b9c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117BBCu;
            goto label_117bbc;
        }
    }
    ctx->pc = 0x117BA0u;
    // 0x117ba0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x117ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x117ba4: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x117ba4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x117ba8: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x117BA8u;
    {
        const bool branch_taken_0x117ba8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x117ba8) {
            ctx->pc = 0x117BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117BA8u;
            // 0x117bac: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117BBCu;
            goto label_117bbc;
        }
    }
    ctx->pc = 0x117BB0u;
    // 0x117bb0: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x117bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x117bb4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x117bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    // 0x117bb8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x117bb8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_117bbc:
    // 0x117bbc: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x117BBCu;
    {
        const bool branch_taken_0x117bbc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x117BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117BBCu;
        // 0x117bc0: 0xd7940  sll         $t7, $t5, 5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117bbc) {
            ctx->pc = 0x117BCCu;
            goto label_117bcc;
        }
    }
    ctx->pc = 0x117BC4u;
    // 0x117bc4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x117bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x117bc8: 0x25eb0004  addiu       $t3, $t7, 0x4
    ctx->pc = 0x117bc8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_117bcc:
    // 0x117bcc: 0x8d6f001c  lw          $t7, 0x1C($t3)
    ctx->pc = 0x117bccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 28)));
    // 0x117bd0: 0x51e000ff  beql        $t7, $zero, . + 4 + (0xFF << 2)
    ctx->pc = 0x117BD0u;
    {
        const bool branch_taken_0x117bd0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x117bd0) {
            ctx->pc = 0x117BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117BD0u;
            // 0x117bd4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117FD0u;
            goto label_117fd0;
        }
    }
    ctx->pc = 0x117BD8u;
label_117bd8:
    // 0x117bd8: 0xc044828  jal         func_1120A0
    ctx->pc = 0x117BD8u;
    SET_GPR_U32(ctx, 31, 0x117BE0u);
    ctx->pc = 0x117BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117BD8u;
    // 0x117bdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x117BD8u, 0x117BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117BE0u;
label_117be0:
    // 0x117be0: 0x1440010e  bnez        $v0, . + 4 + (0x10E << 2)
    ctx->pc = 0x117BE0u;
    {
        const bool branch_taken_0x117be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x117BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117BE0u;
        // 0x117be4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117be0) {
            ctx->pc = 0x11801Cu;
            goto label_11801c;
        }
    }
    ctx->pc = 0x117BE8u;
    // 0x117be8: 0x8e360044  lw          $s6, 0x44($s1)
    ctx->pc = 0x117be8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x117bec: 0x8e340040  lw          $s4, 0x40($s1)
    ctx->pc = 0x117becu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_117bf0:
    // 0x117bf0: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x117bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x117bf4: 0xc044d32  jal         func_1134C8
    ctx->pc = 0x117BF4u;
    SET_GPR_U32(ctx, 31, 0x117BFCu);
    ctx->pc = 0x117BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117BF4u;
    // 0x117bf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1134C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1134C8u, 0x117BF4u, 0x117BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117BFCu;
label_117bfc:
    // 0x117bfc: 0x8e4f0134  lw          $t7, 0x134($s2)
    ctx->pc = 0x117bfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 308)));
    // 0x117c00: 0x4f102a  slt         $v0, $v0, $t7
    ctx->pc = 0x117c00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x117c04: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x117C04u;
    {
        const bool branch_taken_0x117c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117C04u;
        // 0x117c08: 0x240f007c  addiu       $t7, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117c04) {
            ctx->pc = 0x117C5Cu;
            goto label_117c5c;
        }
    }
    ctx->pc = 0x117C0Cu;
    // 0x117c0c: 0x8e300068  lw          $s0, 0x68($s1)
    ctx->pc = 0x117c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x117c10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c14: 0xc044d32  jal         func_1134C8
    ctx->pc = 0x117C14u;
    SET_GPR_U32(ctx, 31, 0x117C1Cu);
    ctx->pc = 0x117C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117C14u;
    // 0x117c18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1134C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1134C8u, 0x117C14u, 0x117C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C1Cu;
label_117c1c:
    // 0x117c1c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x117c1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x117c20: 0x8e470134  lw          $a3, 0x134($s2)
    ctx->pc = 0x117c20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 308)));
    // 0x117c24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c28: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x117c28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x117c2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117c2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117c30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x117c30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x117c34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x117c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c38: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x117c38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117c3c: 0x24846138  addiu       $a0, $a0, 0x6138
    ctx->pc = 0x117c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24888));
    // 0x117c40: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x117c40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x117c44: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x117c44u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117c48: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x117c48u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x117c4c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x117c4cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117c50: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x117c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x117c54: 0x80594ae  j           func_1652B8
    ctx->pc = 0x117C54u;
    ctx->pc = 0x117C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117C54u;
    // 0x117c58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x117C5Cu;
label_117c5c:
    // 0x117c5c: 0x8e2a000c  lw          $t2, 0xC($s1)
    ctx->pc = 0x117c5cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x117c60: 0x28f6818  mult        $t5, $s4, $t7
    ctx->pc = 0x117c60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x117c64: 0x1aa7021  addu        $t6, $t5, $t2
    ctx->pc = 0x117c64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x117c68: 0x8dce0ecc  lw          $t6, 0xECC($t6)
    ctx->pc = 0x117c68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 3788)));
    // 0x117c6c: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x117C6Cu;
    {
        const bool branch_taken_0x117c6c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x117C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117C6Cu;
        // 0x117c70: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117c6c) {
            ctx->pc = 0x117C84u;
            goto label_117c84;
        }
    }
    ctx->pc = 0x117C74u;
    // 0x117c74: 0x8e4f050c  lw          $t7, 0x50C($s2)
    ctx->pc = 0x117c74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1292)));
    // 0x117c78: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x117c78u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x117c7c: 0x11e0004d  beqz        $t7, . + 4 + (0x4D << 2)
    ctx->pc = 0x117C7Cu;
    {
        const bool branch_taken_0x117c7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x117C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117C7Cu;
        // 0x117c80: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117c7c) {
            ctx->pc = 0x117DB4u;
            goto label_117db4;
        }
    }
    ctx->pc = 0x117C84u;
label_117c84:
    // 0x117c84: 0x2cf7818  mult        $t7, $s6, $t7
    ctx->pc = 0x117c84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x117c88: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x117c88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x117c8c: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x117c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x117c90: 0x8dee0ed0  lw          $t6, 0xED0($t7)
    ctx->pc = 0x117c90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3792)));
    // 0x117c94: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x117C94u;
    {
        const bool branch_taken_0x117c94 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x117C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117C94u;
        // 0x117c98: 0x240d000a  addiu       $t5, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117c94) {
            ctx->pc = 0x117CACu;
            goto label_117cac;
        }
    }
    ctx->pc = 0x117C9Cu;
    // 0x117c9c: 0x8e4f0510  lw          $t7, 0x510($s2)
    ctx->pc = 0x117c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1296)));
    // 0x117ca0: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x117ca0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x117ca4: 0x51e00044  beql        $t7, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x117CA4u;
    {
        const bool branch_taken_0x117ca4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x117ca4) {
            ctx->pc = 0x117CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117CA4u;
            // 0x117ca8: 0x924b0515  lbu         $t3, 0x515($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1301)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117DB8u;
            goto label_117db8;
        }
    }
    ctx->pc = 0x117CACu;
label_117cac:
    // 0x117cac: 0x8e4c0248  lw          $t4, 0x248($s2)
    ctx->pc = 0x117cacu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 584)));
    // 0x117cb0: 0x2cd6818  mult        $t5, $s6, $t5
    ctx->pc = 0x117cb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x117cb4: 0x8e0b0248  lw          $t3, 0x248($s0)
    ctx->pc = 0x117cb4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 584)));
    // 0x117cb8: 0xc7840  sll         $t7, $t4, 1
    ctx->pc = 0x117cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x117cbc: 0x147140  sll         $t6, $s4, 5
    ctx->pc = 0x117cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x117cc0: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x117cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x117cc4: 0x1d47023  subu        $t6, $t6, $s4
    ctx->pc = 0x117cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
    // 0x117cc8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x117cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x117ccc: 0x8e4c050c  lw          $t4, 0x50C($s2)
    ctx->pc = 0x117cccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1292)));
    // 0x117cd0: 0x1ab6821  addu        $t5, $t5, $t3
    ctx->pc = 0x117cd0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x117cd4: 0x24130064  addiu       $s3, $zero, 0x64
    ctx->pc = 0x117cd4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x117cd8: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x117cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x117cdc: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x117cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x117ce0: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x117ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x117ce4: 0x11800004  beqz        $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x117CE4u;
    {
        const bool branch_taken_0x117ce4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x117CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117CE4u;
        // 0x117ce8: 0x8df50ed4  lw          $s5, 0xED4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117ce4) {
            ctx->pc = 0x117CF8u;
            goto label_117cf8;
        }
    }
    ctx->pc = 0x117CECu;
    // 0x117cec: 0x1478c0  sll         $t7, $s4, 3
    ctx->pc = 0x117cecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x117cf0: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x117cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x117cf4: 0x8df31044  lw          $s3, 0x1044($t7)
    ctx->pc = 0x117cf4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4164)));
label_117cf8:
    // 0x117cf8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x117cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x117cfc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x117cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d00: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x117d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d04: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x117D04u;
    SET_GPR_U32(ctx, 31, 0x117D0Cu);
    ctx->pc = 0x117D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117D04u;
    // 0x117d08: 0x24846170  addiu       $a0, $a0, 0x6170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x117D04u, 0x117D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D0Cu;
label_117d0c:
    // 0x117d0c: 0x8e470248  lw          $a3, 0x248($s2)
    ctx->pc = 0x117d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 584)));
    // 0x117d10: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x117d10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x117d14: 0x8e080248  lw          $t0, 0x248($s0)
    ctx->pc = 0x117d14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 584)));
    // 0x117d18: 0x24845fc8  addiu       $a0, $a0, 0x5FC8
    ctx->pc = 0x117d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24520));
    // 0x117d1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x117d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d20: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x117D20u;
    SET_GPR_U32(ctx, 31, 0x117D28u);
    ctx->pc = 0x117D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117D20u;
    // 0x117d24: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x117D20u, 0x117D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D28u;
label_117d28:
    // 0x117d28: 0x2b37018  mult        $t6, $s5, $s3
    ctx->pc = 0x117d28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x117d2c: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x117d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x117d30: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x117D30u;
    {
        const bool branch_taken_0x117d30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x117d30) {
            ctx->pc = 0x117D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117D30u;
            // 0x117d34: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x117D38u;
            goto label_117d38;
        }
    }
    ctx->pc = 0x117D38u;
label_117d38:
    // 0x117d38: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x117d38u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x117d3c: 0x9812  mflo        $s3
    ctx->pc = 0x117d3cu;
    SET_GPR_U64(ctx, 19, ctx->lo);
    // 0x117d40: 0x5260001d  beql        $s3, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x117D40u;
    {
        const bool branch_taken_0x117d40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x117d40) {
            ctx->pc = 0x117D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117D40u;
            // 0x117d44: 0x924b0515  lbu         $t3, 0x515($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1301)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117DB8u;
            goto label_117db8;
        }
    }
    ctx->pc = 0x117D48u;
    // 0x117d48: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x117D48u;
    SET_GPR_U32(ctx, 31, 0x117D50u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x117D48u, 0x117D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D50u;
label_117d50:
    // 0x117d50: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x117d50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x117d54: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x117d54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x117d58: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x117d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x117d5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x117d5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117d60: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x117d60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x117d64: 0x25efa100  addiu       $t7, $t7, -0x5F00
    ctx->pc = 0x117d64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942976));
    // 0x117d68: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x117d68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x117d6c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x117d6cu;
    { uint32_t bits = FAST_READ32(0x37A100u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x117d70: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x117d70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x117d74: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x117d74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x117d78: 0x25efa104  addiu       $t7, $t7, -0x5EFC
    ctx->pc = 0x117d78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942980));
    // 0x117d7c: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x117d7cu;
    { uint32_t bits = FAST_READ32(0x37A104u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x117d80: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x117d80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x117d84: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x117d84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x117d88: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x117d88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x117d8c: 0xd3782a  slt         $t7, $a2, $s3
    ctx->pc = 0x117d8cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x117d90: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x117D90u;
    {
        const bool branch_taken_0x117d90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x117D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117D90u;
        // 0x117d94: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117d90) {
            ctx->pc = 0x117DB4u;
            goto label_117db4;
        }
    }
    ctx->pc = 0x117D98u;
    // 0x117d98: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x117d98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x117d9c: 0xa24f0515  sb          $t7, 0x515($s2)
    ctx->pc = 0x117d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1301), (uint8_t)GPR_U32(ctx, 15));
    // 0x117da0: 0x24846198  addiu       $a0, $a0, 0x6198
    ctx->pc = 0x117da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24984));
    // 0x117da4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x117da4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117da8: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x117da8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x117dac: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x117DACu;
    SET_GPR_U32(ctx, 31, 0x117DB4u);
    ctx->pc = 0x117DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117DACu;
    // 0x117db0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x117DACu, 0x117DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117DB4u;
label_117db4:
    // 0x117db4: 0x924b0515  lbu         $t3, 0x515($s2)
    ctx->pc = 0x117db4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1301)));
label_117db8:
    // 0x117db8: 0x1160005d  beqz        $t3, . + 4 + (0x5D << 2)
    ctx->pc = 0x117DB8u;
    {
        const bool branch_taken_0x117db8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x117DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117DB8u;
        // 0x117dbc: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117db8) {
            ctx->pc = 0x117F30u;
            goto label_117f30;
        }
    }
    ctx->pc = 0x117DC0u;
    // 0x117dc0: 0x8e4d0180  lw          $t5, 0x180($s2)
    ctx->pc = 0x117dc0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 384)));
    // 0x117dc4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x117dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x117dc8: 0x8e4c01dc  lw          $t4, 0x1DC($s2)
    ctx->pc = 0x117dc8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 476)));
    // 0x117dcc: 0x39ad0002  xori        $t5, $t5, 0x2
    ctx->pc = 0x117dccu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)2);
    // 0x117dd0: 0x1cd780a  movz        $t7, $t6, $t5
    ctx->pc = 0x117dd0u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x117dd4: 0x398c0002  xori        $t4, $t4, 0x2
    ctx->pc = 0x117dd4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)2);
    // 0x117dd8: 0x25ee0001  addiu       $t6, $t7, 0x1
    ctx->pc = 0x117dd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x117ddc: 0x1cc780a  movz        $t7, $t6, $t4
    ctx->pc = 0x117ddcu;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x117de0: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x117de0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x117de4: 0x15e00053  bnez        $t7, . + 4 + (0x53 << 2)
    ctx->pc = 0x117DE4u;
    {
        const bool branch_taken_0x117de4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x117DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117DE4u;
        // 0x117de8: 0x316f00ff  andi        $t7, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x117de4) {
            ctx->pc = 0x117F34u;
            goto label_117f34;
        }
    }
    ctx->pc = 0x117DECu;
    // 0x117dec: 0x240f007c  addiu       $t7, $zero, 0x7C
    ctx->pc = 0x117decu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x117df0: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x117df0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x117df4: 0x28f6818  mult        $t5, $s4, $t7
    ctx->pc = 0x117df4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x117df8: 0x1a57021  addu        $t6, $t5, $a1
    ctx->pc = 0x117df8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 5)));
    // 0x117dfc: 0x8dce12c8  lw          $t6, 0x12C8($t6)
    ctx->pc = 0x117dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4808)));
    // 0x117e00: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x117E00u;
    {
        const bool branch_taken_0x117e00 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x117E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E00u;
        // 0x117e04: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117e00) {
            ctx->pc = 0x117E18u;
            goto label_117e18;
        }
    }
    ctx->pc = 0x117E08u;
    // 0x117e08: 0x8e4f0524  lw          $t7, 0x524($s2)
    ctx->pc = 0x117e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1316)));
    // 0x117e0c: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x117e0cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x117e10: 0x11e00047  beqz        $t7, . + 4 + (0x47 << 2)
    ctx->pc = 0x117E10u;
    {
        const bool branch_taken_0x117e10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x117E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E10u;
        // 0x117e14: 0x240f0028  addiu       $t7, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117e10) {
            ctx->pc = 0x117F30u;
            goto label_117f30;
        }
    }
    ctx->pc = 0x117E18u;
label_117e18:
    // 0x117e18: 0x2cf7818  mult        $t7, $s6, $t7
    ctx->pc = 0x117e18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x117e1c: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x117e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x117e20: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x117e20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x117e24: 0x8dee12cc  lw          $t6, 0x12CC($t7)
    ctx->pc = 0x117e24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4812)));
    // 0x117e28: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x117E28u;
    {
        const bool branch_taken_0x117e28 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x117E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E28u;
        // 0x117e2c: 0x240d000a  addiu       $t5, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117e28) {
            ctx->pc = 0x117E40u;
            goto label_117e40;
        }
    }
    ctx->pc = 0x117E30u;
    // 0x117e30: 0x8e4f0528  lw          $t7, 0x528($s2)
    ctx->pc = 0x117e30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1320)));
    // 0x117e34: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x117e34u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x117e38: 0x11e0003e  beqz        $t7, . + 4 + (0x3E << 2)
    ctx->pc = 0x117E38u;
    {
        const bool branch_taken_0x117e38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x117E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E38u;
        // 0x117e3c: 0x316f00ff  andi        $t7, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x117e38) {
            ctx->pc = 0x117F34u;
            goto label_117f34;
        }
    }
    ctx->pc = 0x117E40u;
label_117e40:
    // 0x117e40: 0x8e4c0248  lw          $t4, 0x248($s2)
    ctx->pc = 0x117e40u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 584)));
    // 0x117e44: 0x2cd6818  mult        $t5, $s6, $t5
    ctx->pc = 0x117e44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x117e48: 0x8e0b0248  lw          $t3, 0x248($s0)
    ctx->pc = 0x117e48u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 584)));
    // 0x117e4c: 0xc7840  sll         $t7, $t4, 1
    ctx->pc = 0x117e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x117e50: 0x147140  sll         $t6, $s4, 5
    ctx->pc = 0x117e50u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x117e54: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x117e54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x117e58: 0x1d47023  subu        $t6, $t6, $s4
    ctx->pc = 0x117e58u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
    // 0x117e5c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x117e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x117e60: 0x8e4c0524  lw          $t4, 0x524($s2)
    ctx->pc = 0x117e60u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1316)));
    // 0x117e64: 0x1ab6821  addu        $t5, $t5, $t3
    ctx->pc = 0x117e64u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x117e68: 0x24150064  addiu       $s5, $zero, 0x64
    ctx->pc = 0x117e68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x117e6c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x117e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x117e70: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x117e70u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x117e74: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x117e74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x117e78: 0x11800004  beqz        $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x117E78u;
    {
        const bool branch_taken_0x117e78 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x117E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E78u;
        // 0x117e7c: 0x8df312d0  lw          $s3, 0x12D0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117e78) {
            ctx->pc = 0x117E8Cu;
            goto label_117e8c;
        }
    }
    ctx->pc = 0x117E80u;
    // 0x117e80: 0x1478c0  sll         $t7, $s4, 3
    ctx->pc = 0x117e80u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x117e84: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x117e84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x117e88: 0x8df51044  lw          $s5, 0x1044($t7)
    ctx->pc = 0x117e88u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4164)));
label_117e8c:
    // 0x117e8c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x117e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x117e90: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x117e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e94: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x117e94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e98: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x117E98u;
    SET_GPR_U32(ctx, 31, 0x117EA0u);
    ctx->pc = 0x117E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117E98u;
    // 0x117e9c: 0x248461c0  addiu       $a0, $a0, 0x61C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x117E98u, 0x117EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117EA0u;
label_117ea0:
    // 0x117ea0: 0x2757018  mult        $t6, $s3, $s5
    ctx->pc = 0x117ea0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x117ea4: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x117ea4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x117ea8: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x117EA8u;
    {
        const bool branch_taken_0x117ea8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x117ea8) {
            ctx->pc = 0x117EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117EA8u;
            // 0x117eac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x117EB0u;
            goto label_117eb0;
        }
    }
    ctx->pc = 0x117EB0u;
label_117eb0:
    // 0x117eb0: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x117eb0u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x117eb4: 0x9812  mflo        $s3
    ctx->pc = 0x117eb4u;
    SET_GPR_U64(ctx, 19, ctx->lo);
    // 0x117eb8: 0x5260001d  beql        $s3, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x117EB8u;
    {
        const bool branch_taken_0x117eb8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x117eb8) {
            ctx->pc = 0x117EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117EB8u;
            // 0x117ebc: 0x924b0515  lbu         $t3, 0x515($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1301)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117F30u;
            goto label_117f30;
        }
    }
    ctx->pc = 0x117EC0u;
    // 0x117ec0: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x117EC0u;
    SET_GPR_U32(ctx, 31, 0x117EC8u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x117EC0u, 0x117EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117EC8u;
label_117ec8:
    // 0x117ec8: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x117ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x117ecc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x117eccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x117ed0: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x117ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x117ed4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x117ed4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117ed8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x117ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x117edc: 0x25efa100  addiu       $t7, $t7, -0x5F00
    ctx->pc = 0x117edcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942976));
    // 0x117ee0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x117ee0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x117ee4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x117ee4u;
    { uint32_t bits = FAST_READ32(0x37A100u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x117ee8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x117ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x117eec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x117eecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x117ef0: 0x25efa104  addiu       $t7, $t7, -0x5EFC
    ctx->pc = 0x117ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942980));
    // 0x117ef4: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x117ef4u;
    { uint32_t bits = FAST_READ32(0x37A104u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x117ef8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x117ef8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x117efc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x117efcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x117f00: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x117f00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x117f04: 0xd3782a  slt         $t7, $a2, $s3
    ctx->pc = 0x117f04u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x117f08: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x117F08u;
    {
        const bool branch_taken_0x117f08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x117F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117F08u;
        // 0x117f0c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117f08) {
            ctx->pc = 0x117F2Cu;
            goto label_117f2c;
        }
    }
    ctx->pc = 0x117F10u;
    // 0x117f10: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x117f10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x117f14: 0xa24f052d  sb          $t7, 0x52D($s2)
    ctx->pc = 0x117f14u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1325), (uint8_t)GPR_U32(ctx, 15));
    // 0x117f18: 0x248461f8  addiu       $a0, $a0, 0x61F8
    ctx->pc = 0x117f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25080));
    // 0x117f1c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x117f1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117f20: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x117f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x117f24: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x117F24u;
    SET_GPR_U32(ctx, 31, 0x117F2Cu);
    ctx->pc = 0x117F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117F24u;
    // 0x117f28: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x117F24u, 0x117F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117F2Cu;
label_117f2c:
    // 0x117f2c: 0x924b0515  lbu         $t3, 0x515($s2)
    ctx->pc = 0x117f2cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1301)));
label_117f30:
    // 0x117f30: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x117f30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
label_117f34:
    // 0x117f34: 0x15e00024  bnez        $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x117F34u;
    {
        const bool branch_taken_0x117f34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x117F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117F34u;
        // 0x117f38: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117f34) {
            ctx->pc = 0x117FC8u;
            goto label_117fc8;
        }
    }
    ctx->pc = 0x117F3Cu;
    // 0x117f3c: 0x8e33000c  lw          $s3, 0xC($s1)
    ctx->pc = 0x117f3cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x117f40: 0xc044828  jal         func_1120A0
    ctx->pc = 0x117F40u;
    SET_GPR_U32(ctx, 31, 0x117F48u);
    ctx->pc = 0x117F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117F40u;
    // 0x117f44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x117F40u, 0x117F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117F48u;
label_117f48:
    // 0x117f48: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x117F48u;
    {
        const bool branch_taken_0x117f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117F48u;
        // 0x117f4c: 0x240e000a  addiu       $t6, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117f48) {
            ctx->pc = 0x117FF4u;
            goto label_117ff4;
        }
    }
    ctx->pc = 0x117F50u;
    // 0x117f50: 0x8e4d0248  lw          $t5, 0x248($s2)
    ctx->pc = 0x117f50u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 584)));
    // 0x117f54: 0x2ce7018  mult        $t6, $s6, $t6
    ctx->pc = 0x117f54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x117f58: 0x8e0c0248  lw          $t4, 0x248($s0)
    ctx->pc = 0x117f58u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 584)));
    // 0x117f5c: 0xd7840  sll         $t7, $t5, 1
    ctx->pc = 0x117f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x117f60: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x117f60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x117f64: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x117f64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x117f68: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x117f68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x117f6c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x117f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x117f70: 0x25e610cc  addiu       $a2, $t7, 0x10CC
    ctx->pc = 0x117f70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4300));
label_117f74:
    // 0x117f74: 0x2667821  addu        $t7, $s3, $a2
    ctx->pc = 0x117f74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x117f78: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x117F78u;
    SET_GPR_U32(ctx, 31, 0x117F80u);
    ctx->pc = 0x117F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117F78u;
    // 0x117f7c: 0x8df00014  lw          $s0, 0x14($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x117F78u, 0x117F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117F80u;
label_117f80:
    // 0x117f80: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x117f80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x117f84: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x117f84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x117f88: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x117f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x117f8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x117f8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117f90: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x117f90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x117f94: 0x25efa100  addiu       $t7, $t7, -0x5F00
    ctx->pc = 0x117f94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942976));
    // 0x117f98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x117f98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x117f9c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x117f9cu;
    { uint32_t bits = FAST_READ32(0x37A100u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x117fa0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x117fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x117fa4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x117fa4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x117fa8: 0x25efa104  addiu       $t7, $t7, -0x5EFC
    ctx->pc = 0x117fa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942980));
    // 0x117fac: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x117facu;
    { uint32_t bits = FAST_READ32(0x37A104u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x117fb0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x117fb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x117fb4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x117fb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x117fb8: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x117fb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x117fbc: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x117fbcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x117fc0: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x117FC0u;
    {
        const bool branch_taken_0x117fc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x117FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117FC0u;
        // 0x117fc4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117fc0) {
            ctx->pc = 0x117FCCu;
            goto label_117fcc;
        }
    }
    ctx->pc = 0x117FC8u;
label_117fc8:
    // 0x117fc8: 0xa24f0531  sb          $t7, 0x531($s2)
    ctx->pc = 0x117fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1329), (uint8_t)GPR_U32(ctx, 15));
label_117fcc:
    // 0x117fcc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117fccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_117fd0:
    // 0x117fd0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x117fd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x117fd4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x117fd4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117fd8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x117fd8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x117fdc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x117fdcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117fe0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x117fe0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x117fe4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x117fe4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117fe8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x117fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x117fec: 0x3e00008  jr          $ra
    ctx->pc = 0x117FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117FECu;
        // 0x117ff0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117FF4u;
label_117ff4:
    // 0x117ff4: 0x8e4d0248  lw          $t5, 0x248($s2)
    ctx->pc = 0x117ff4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 584)));
    // 0x117ff8: 0x2ce7018  mult        $t6, $s6, $t6
    ctx->pc = 0x117ff8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x117ffc: 0x8e0c0248  lw          $t4, 0x248($s0)
    ctx->pc = 0x117ffcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 584)));
    // 0x118000: 0xd7840  sll         $t7, $t5, 1
    ctx->pc = 0x118000u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x118004: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x118004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x118008: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x118008u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11800c: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x11800cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x118010: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x118010u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x118014: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x118014u;
    {
        const bool branch_taken_0x118014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118014u;
        // 0x118018: 0x25e61050  addiu       $a2, $t7, 0x1050 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118014) {
            ctx->pc = 0x117F74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117f74;
        }
    }
    ctx->pc = 0x11801Cu;
label_11801c:
    // 0x11801c: 0x1000fef4  b           . + 4 + (-0x10C << 2)
    ctx->pc = 0x11801Cu;
    {
        const bool branch_taken_0x11801c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11801Cu;
        // 0x118020: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11801c) {
            ctx->pc = 0x117BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117bf0;
        }
    }
    ctx->pc = 0x118024u;
    // 0x118024: 0x0  nop
    ctx->pc = 0x118024u;
    // NOP
    ctx->pc = 0x118028u;
}

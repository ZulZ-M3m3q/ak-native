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

// Function: sub_00119AC8
// Address: 0x119ac8 - 0x11a2c8
void sub_00119AC8_0x119ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119AC8_0x119ac8");
#endif

    switch (ctx->pc) {
        case 0x119b2cu: goto label_119b2c;
        case 0x119b70u: goto label_119b70;
        case 0x119b84u: goto label_119b84;
        case 0x119bd4u: goto label_119bd4;
        case 0x119be8u: goto label_119be8;
        case 0x119bf4u: goto label_119bf4;
        case 0x119c00u: goto label_119c00;
        case 0x119c0cu: goto label_119c0c;
        case 0x119c14u: goto label_119c14;
        case 0x119c24u: goto label_119c24;
        case 0x119c34u: goto label_119c34;
        case 0x119c44u: goto label_119c44;
        case 0x119c54u: goto label_119c54;
        case 0x119c64u: goto label_119c64;
        case 0x119c74u: goto label_119c74;
        case 0x119c84u: goto label_119c84;
        case 0x119c8cu: goto label_119c8c;
        case 0x119cb8u: goto label_119cb8;
        case 0x119cc0u: goto label_119cc0;
        case 0x119cc8u: goto label_119cc8;
        case 0x119d0cu: goto label_119d0c;
        case 0x119d20u: goto label_119d20;
        case 0x119d70u: goto label_119d70;
        case 0x119d84u: goto label_119d84;
        case 0x119d9cu: goto label_119d9c;
        case 0x119dacu: goto label_119dac;
        case 0x119db4u: goto label_119db4;
        case 0x119dbcu: goto label_119dbc;
        case 0x119dc4u: goto label_119dc4;
        case 0x119e2cu: goto label_119e2c;
        case 0x119e40u: goto label_119e40;
        case 0x119e90u: goto label_119e90;
        case 0x119ea4u: goto label_119ea4;
        case 0x119ec0u: goto label_119ec0;
        case 0x119ed8u: goto label_119ed8;
        case 0x119f44u: goto label_119f44;
        case 0x119f70u: goto label_119f70;
        case 0x119f80u: goto label_119f80;
        case 0x119f88u: goto label_119f88;
        case 0x119f90u: goto label_119f90;
        case 0x119f98u: goto label_119f98;
        case 0x119fa0u: goto label_119fa0;
        case 0x119ff0u: goto label_119ff0;
        case 0x11a004u: goto label_11a004;
        case 0x11a01cu: goto label_11a01c;
        case 0x11a048u: goto label_11a048;
        case 0x11a05cu: goto label_11a05c;
        case 0x11a074u: goto label_11a074;
        case 0x11a07cu: goto label_11a07c;
        case 0x11a0bcu: goto label_11a0bc;
        case 0x11a0d0u: goto label_11a0d0;
        case 0x11a0dcu: goto label_11a0dc;
        case 0x11a124u: goto label_11a124;
        case 0x11a164u: goto label_11a164;
        case 0x11a20cu: goto label_11a20c;
        case 0x11a220u: goto label_11a220;
        case 0x11a244u: goto label_11a244;
        case 0x11a274u: goto label_11a274;
        case 0x11a27cu: goto label_11a27c;
        case 0x11a284u: goto label_11a284;
        case 0x11a28cu: goto label_11a28c;
        case 0x11a298u: goto label_11a298;
        case 0x11a2a0u: goto label_11a2a0;
        case 0x11a2a8u: goto label_11a2a8;
        case 0x11a2b0u: goto label_11a2b0;
        case 0x11a2b8u: goto label_11a2b8;
        case 0x11a2c0u: goto label_11a2c0;
        default: break;
    }

    ctx->pc = 0x119ac8u;

    // 0x119ac8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x119ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x119acc: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x119accu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x119ad0: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x119ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x119ad4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x119ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x119ad8: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x119ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x119adc: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x119adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x119ae0: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x119ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x119ae4: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x119ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x119ae8: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x119ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x119aec: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x119aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x119af0: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x119af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
    // 0x119af4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x119af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x119af8: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x119af8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x119afc: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x119afcu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x119b00: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x119b00u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x119b04: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x119b04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x119b08: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x119b08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x119b0c: 0x11cf0126  beq         $t6, $t7, . + 4 + (0x126 << 2)
    ctx->pc = 0x119B0Cu;
    {
        const bool branch_taken_0x119b0c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x119B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B0Cu;
        // 0x119b10: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b0c) {
            ctx->pc = 0x119FA8u;
            goto label_119fa8;
        }
    }
    ctx->pc = 0x119B14u;
    // 0x119b14: 0x29cf0004  slti        $t7, $t6, 0x4
    ctx->pc = 0x119b14u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x119b18: 0x11e000ad  beqz        $t7, . + 4 + (0xAD << 2)
    ctx->pc = 0x119B18u;
    {
        const bool branch_taken_0x119b18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x119B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B18u;
        // 0x119b1c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b18) {
            ctx->pc = 0x119DD0u;
            goto label_119dd0;
        }
    }
    ctx->pc = 0x119B20u;
    // 0x119b20: 0x51cf0069  beql        $t6, $t7, . + 4 + (0x69 << 2)
    ctx->pc = 0x119B20u;
    {
        const bool branch_taken_0x119b20 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x119b20) {
            ctx->pc = 0x119B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119B20u;
            // 0x119b24: 0x8c8f00c4  lw          $t7, 0xC4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119CC8u;
            goto label_119cc8;
        }
    }
    ctx->pc = 0x119B28u;
    // 0x119b28: 0x8e4f00c4  lw          $t7, 0xC4($s2)
    ctx->pc = 0x119b28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
label_119b2c:
    // 0x119b2c: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x119b2cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119b30: 0x55ed0005  bnel        $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x119B30u;
    {
        const bool branch_taken_0x119b30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x119b30) {
            ctx->pc = 0x119B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119B30u;
            // 0x119b34: 0x8e4f00c8  lw          $t7, 0xC8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119B48u;
            goto label_119b48;
        }
    }
    ctx->pc = 0x119B38u;
    // 0x119b38: 0x8e4f0020  lw          $t7, 0x20($s2)
    ctx->pc = 0x119b38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x119b3c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x119b3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x119b40: 0xae4e00c4  sw          $t6, 0xC4($s2)
    ctx->pc = 0x119b40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 196), GPR_U32(ctx, 14));
    // 0x119b44: 0x8e4f00c8  lw          $t7, 0xC8($s2)
    ctx->pc = 0x119b44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 200)));
label_119b48:
    // 0x119b48: 0x51ed0001  beql        $t7, $t5, . + 4 + (0x1 << 2)
    ctx->pc = 0x119B48u;
    {
        const bool branch_taken_0x119b48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x119b48) {
            ctx->pc = 0x119B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119B48u;
            // 0x119b4c: 0xae4000c8  sw          $zero, 0xC8($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119B50u;
            goto label_119b50;
        }
    }
    ctx->pc = 0x119B50u;
label_119b50:
    // 0x119b50: 0x8e4f00cc  lw          $t7, 0xCC($s2)
    ctx->pc = 0x119b50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 204)));
    // 0x119b54: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x119b54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x119b58: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x119b58u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x119b5c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x119B5Cu;
    {
        const bool branch_taken_0x119b5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x119B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B5Cu;
        // 0x119b60: 0x265100cc  addiu       $s1, $s2, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b5c) {
            ctx->pc = 0x119B8Cu;
            goto label_119b8c;
        }
    }
    ctx->pc = 0x119B64u;
    // 0x119b64: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x119b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x119b68: 0xc085dac  jal         func_2176B0
    ctx->pc = 0x119B68u;
    SET_GPR_U32(ctx, 31, 0x119B70u);
    ctx->pc = 0x119B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119B68u;
    // 0x119b6c: 0x8e5000c4  lw          $s0, 0xC4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2176B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176B0u, 0x119B68u, 0x119B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119B70u;
label_119b70:
    // 0x119b70: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x119B70u;
    {
        const bool branch_taken_0x119b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B70u;
        // 0x119b74: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b70) {
            ctx->pc = 0x119CC0u;
            goto label_119cc0;
        }
    }
    ctx->pc = 0x119B78u;
    // 0x119b78: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x119b78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119b7c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x119b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x119b80: 0x25e20008  addiu       $v0, $t7, 0x8
    ctx->pc = 0x119b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_119b84:
    // 0x119b84: 0x8c4f0088  lw          $t7, 0x88($v0)
    ctx->pc = 0x119b84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x119b88: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x119b88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_119b8c:
    // 0x119b8c: 0x8e4f0600  lw          $t7, 0x600($s2)
    ctx->pc = 0x119b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1536)));
    // 0x119b90: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x119b90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119b94: 0x55ed0005  bnel        $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x119B94u;
    {
        const bool branch_taken_0x119b94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x119b94) {
            ctx->pc = 0x119B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119B94u;
            // 0x119b98: 0x8e4f0604  lw          $t7, 0x604($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1540)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119BACu;
            goto label_119bac;
        }
    }
    ctx->pc = 0x119B9Cu;
    // 0x119b9c: 0x8e4f0020  lw          $t7, 0x20($s2)
    ctx->pc = 0x119b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x119ba0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x119ba0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x119ba4: 0xae4e0600  sw          $t6, 0x600($s2)
    ctx->pc = 0x119ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1536), GPR_U32(ctx, 14));
    // 0x119ba8: 0x8e4f0604  lw          $t7, 0x604($s2)
    ctx->pc = 0x119ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1540)));
label_119bac:
    // 0x119bac: 0x51ed0001  beql        $t7, $t5, . + 4 + (0x1 << 2)
    ctx->pc = 0x119BACu;
    {
        const bool branch_taken_0x119bac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x119bac) {
            ctx->pc = 0x119BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119BACu;
            // 0x119bb0: 0xae400604  sw          $zero, 0x604($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 1540), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119BB4u;
            goto label_119bb4;
        }
    }
    ctx->pc = 0x119BB4u;
label_119bb4:
    // 0x119bb4: 0x8e4f0608  lw          $t7, 0x608($s2)
    ctx->pc = 0x119bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1544)));
    // 0x119bb8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x119bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x119bbc: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x119bbcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x119bc0: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x119BC0u;
    {
        const bool branch_taken_0x119bc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x119BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119BC0u;
        // 0x119bc4: 0x26510608  addiu       $s1, $s2, 0x608 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119bc0) {
            ctx->pc = 0x119BF0u;
            goto label_119bf0;
        }
    }
    ctx->pc = 0x119BC8u;
    // 0x119bc8: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x119bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x119bcc: 0xc085dac  jal         func_2176B0
    ctx->pc = 0x119BCCu;
    SET_GPR_U32(ctx, 31, 0x119BD4u);
    ctx->pc = 0x119BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119BCCu;
    // 0x119bd0: 0x8e500600  lw          $s0, 0x600($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2176B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176B0u, 0x119BCCu, 0x119BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119BD4u;
label_119bd4:
    // 0x119bd4: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x119BD4u;
    {
        const bool branch_taken_0x119bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119BD4u;
        // 0x119bd8: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119bd4) {
            ctx->pc = 0x119CB8u;
            goto label_119cb8;
        }
    }
    ctx->pc = 0x119BDCu;
    // 0x119bdc: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x119bdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119be0: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x119be0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x119be4: 0x25e20008  addiu       $v0, $t7, 0x8
    ctx->pc = 0x119be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_119be8:
    // 0x119be8: 0x8c4f0088  lw          $t7, 0x88($v0)
    ctx->pc = 0x119be8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x119bec: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x119becu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_119bf0:
    // 0x119bf0: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x119bf0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
label_119bf4:
    // 0x119bf4: 0x26106400  addiu       $s0, $s0, 0x6400
    ctx->pc = 0x119bf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25600));
    // 0x119bf8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x119BF8u;
    SET_GPR_U32(ctx, 31, 0x119C00u);
    ctx->pc = 0x119BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119BF8u;
    // 0x119bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x119BF8u, 0x119C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119C00u;
label_119c00:
    // 0x119c00: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x119c00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x119c04: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x119C04u;
    SET_GPR_U32(ctx, 31, 0x119C0Cu);
    ctx->pc = 0x119C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119C04u;
    // 0x119c08: 0x24846430  addiu       $a0, $a0, 0x6430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x119C04u, 0x119C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119C0Cu;
label_119c0c:
    // 0x119c0c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x119C0Cu;
    SET_GPR_U32(ctx, 31, 0x119C14u);
    ctx->pc = 0x119C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119C0Cu;
    // 0x119c10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x119C0Cu, 0x119C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119C14u;
label_119c14:
    // 0x119c14: 0x8e450040  lw          $a1, 0x40($s2)
    ctx->pc = 0x119c14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x119c18: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x119c18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x119c1c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x119C1Cu;
    SET_GPR_U32(ctx, 31, 0x119C24u);
    ctx->pc = 0x119C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119C1Cu;
    // 0x119c20: 0x24846440  addiu       $a0, $a0, 0x6440 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x119C1Cu, 0x119C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119C24u;
label_119c24:
    // 0x119c24: 0x8e4500c4  lw          $a1, 0xC4($s2)
    ctx->pc = 0x119c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
    // 0x119c28: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x119c28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x119c2c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x119C2Cu;
    SET_GPR_U32(ctx, 31, 0x119C34u);
    ctx->pc = 0x119C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119C2Cu;
    // 0x119c30: 0x24846458  addiu       $a0, $a0, 0x6458 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x119C2Cu, 0x119C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119C34u;
label_119c34:
    // 0x119c34: 0x8e4500c8  lw          $a1, 0xC8($s2)
    ctx->pc = 0x119c34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 200)));
    // 0x119c38: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x119c38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x119c3c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x119C3Cu;
    SET_GPR_U32(ctx, 31, 0x119C44u);
    ctx->pc = 0x119C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119C3Cu;
    // 0x119c40: 0x24846478  addiu       $a0, $a0, 0x6478 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x119C3Cu, 0x119C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119C44u;
label_119c44:
    // 0x119c44: 0x8e4500cc  lw          $a1, 0xCC($s2)
    ctx->pc = 0x119c44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 204)));
    // 0x119c48: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x119c48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x119c4c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x119C4Cu;
    SET_GPR_U32(ctx, 31, 0x119C54u);
    ctx->pc = 0x119C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119C4Cu;
    // 0x119c50: 0x24846498  addiu       $a0, $a0, 0x6498 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x119C4Cu, 0x119C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119C54u;
label_119c54:
    // 0x119c54: 0x8e450600  lw          $a1, 0x600($s2)
    ctx->pc = 0x119c54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1536)));
    // 0x119c58: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x119c58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x119c5c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x119C5Cu;
    SET_GPR_U32(ctx, 31, 0x119C64u);
    ctx->pc = 0x119C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119C5Cu;
    // 0x119c60: 0x248464b8  addiu       $a0, $a0, 0x64B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x119C5Cu, 0x119C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119C64u;
label_119c64:
    // 0x119c64: 0x8e450604  lw          $a1, 0x604($s2)
    ctx->pc = 0x119c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1540)));
    // 0x119c68: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x119c68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x119c6c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x119C6Cu;
    SET_GPR_U32(ctx, 31, 0x119C74u);
    ctx->pc = 0x119C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119C6Cu;
    // 0x119c70: 0x248464d8  addiu       $a0, $a0, 0x64D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x119C6Cu, 0x119C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119C74u;
label_119c74:
    // 0x119c74: 0x8e450608  lw          $a1, 0x608($s2)
    ctx->pc = 0x119c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1544)));
    // 0x119c78: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x119c78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x119c7c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x119C7Cu;
    SET_GPR_U32(ctx, 31, 0x119C84u);
    ctx->pc = 0x119C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119C7Cu;
    // 0x119c80: 0x248464f8  addiu       $a0, $a0, 0x64F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x119C7Cu, 0x119C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119C84u;
label_119c84:
    // 0x119c84: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x119C84u;
    SET_GPR_U32(ctx, 31, 0x119C8Cu);
    ctx->pc = 0x119C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119C84u;
    // 0x119c88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x119C84u, 0x119C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119C8Cu;
label_119c8c:
    // 0x119c8c: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x119c8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x119c90: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x119c90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x119c94: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x119c94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x119c98: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x119c98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x119c9c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x119c9cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x119ca0: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x119ca0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x119ca4: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x119ca4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x119ca8: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x119ca8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x119cac: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x119cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x119cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x119CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119CB0u;
        // 0x119cb4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119CB8u;
label_119cb8:
    // 0x119cb8: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x119CB8u;
    {
        const bool branch_taken_0x119cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119CB8u;
        // 0x119cbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119cb8) {
            ctx->pc = 0x119BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119be8;
        }
    }
    ctx->pc = 0x119CC0u;
label_119cc0:
    // 0x119cc0: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x119CC0u;
    {
        const bool branch_taken_0x119cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119CC0u;
        // 0x119cc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119cc0) {
            ctx->pc = 0x119B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119b84;
        }
    }
    ctx->pc = 0x119CC8u;
label_119cc8:
    // 0x119cc8: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x119cc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119ccc: 0x55ed0005  bnel        $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x119CCCu;
    {
        const bool branch_taken_0x119ccc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x119ccc) {
            ctx->pc = 0x119CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119CCCu;
            // 0x119cd0: 0x8e4f00c8  lw          $t7, 0xC8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119CE4u;
            goto label_119ce4;
        }
    }
    ctx->pc = 0x119CD4u;
    // 0x119cd4: 0x8c8f0020  lw          $t7, 0x20($a0)
    ctx->pc = 0x119cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x119cd8: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x119cd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x119cdc: 0xac8e00c4  sw          $t6, 0xC4($a0)
    ctx->pc = 0x119cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 196), GPR_U32(ctx, 14));
    // 0x119ce0: 0x8e4f00c8  lw          $t7, 0xC8($s2)
    ctx->pc = 0x119ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 200)));
label_119ce4:
    // 0x119ce4: 0x51ed0001  beql        $t7, $t5, . + 4 + (0x1 << 2)
    ctx->pc = 0x119CE4u;
    {
        const bool branch_taken_0x119ce4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x119ce4) {
            ctx->pc = 0x119CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119CE4u;
            // 0x119ce8: 0xae4000c8  sw          $zero, 0xC8($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119CECu;
            goto label_119cec;
        }
    }
    ctx->pc = 0x119CECu;
label_119cec:
    // 0x119cec: 0x8e4f00cc  lw          $t7, 0xCC($s2)
    ctx->pc = 0x119cecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 204)));
    // 0x119cf0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x119cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x119cf4: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x119cf4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x119cf8: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x119CF8u;
    {
        const bool branch_taken_0x119cf8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x119CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119CF8u;
        // 0x119cfc: 0x265000cc  addiu       $s0, $s2, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119cf8) {
            ctx->pc = 0x119D28u;
            goto label_119d28;
        }
    }
    ctx->pc = 0x119D00u;
    // 0x119d00: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x119d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x119d04: 0xc085dac  jal         func_2176B0
    ctx->pc = 0x119D04u;
    SET_GPR_U32(ctx, 31, 0x119D0Cu);
    ctx->pc = 0x119D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119D04u;
    // 0x119d08: 0x8e5100c4  lw          $s1, 0xC4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2176B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176B0u, 0x119D04u, 0x119D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119D0Cu;
label_119d0c:
    // 0x119d0c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x119D0Cu;
    {
        const bool branch_taken_0x119d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119D0Cu;
        // 0x119d10: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119d0c) {
            ctx->pc = 0x119DC4u;
            goto label_119dc4;
        }
    }
    ctx->pc = 0x119D14u;
    // 0x119d14: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x119d14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119d18: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x119d18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x119d1c: 0x25e20008  addiu       $v0, $t7, 0x8
    ctx->pc = 0x119d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_119d20:
    // 0x119d20: 0x8c4f0088  lw          $t7, 0x88($v0)
    ctx->pc = 0x119d20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x119d24: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x119d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_119d28:
    // 0x119d28: 0x8e4f0600  lw          $t7, 0x600($s2)
    ctx->pc = 0x119d28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1536)));
    // 0x119d2c: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x119d2cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119d30: 0x55ed0005  bnel        $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x119D30u;
    {
        const bool branch_taken_0x119d30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x119d30) {
            ctx->pc = 0x119D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119D30u;
            // 0x119d34: 0x8e4f0604  lw          $t7, 0x604($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1540)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119D48u;
            goto label_119d48;
        }
    }
    ctx->pc = 0x119D38u;
    // 0x119d38: 0x8e4f0020  lw          $t7, 0x20($s2)
    ctx->pc = 0x119d38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x119d3c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x119d3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x119d40: 0xae4e0600  sw          $t6, 0x600($s2)
    ctx->pc = 0x119d40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1536), GPR_U32(ctx, 14));
    // 0x119d44: 0x8e4f0604  lw          $t7, 0x604($s2)
    ctx->pc = 0x119d44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1540)));
label_119d48:
    // 0x119d48: 0x51ed0001  beql        $t7, $t5, . + 4 + (0x1 << 2)
    ctx->pc = 0x119D48u;
    {
        const bool branch_taken_0x119d48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x119d48) {
            ctx->pc = 0x119D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119D48u;
            // 0x119d4c: 0xae400604  sw          $zero, 0x604($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 1540), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119D50u;
            goto label_119d50;
        }
    }
    ctx->pc = 0x119D50u;
label_119d50:
    // 0x119d50: 0x8e4f0608  lw          $t7, 0x608($s2)
    ctx->pc = 0x119d50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1544)));
    // 0x119d54: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x119d54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x119d58: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x119d58u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x119d5c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x119D5Cu;
    {
        const bool branch_taken_0x119d5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x119D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119D5Cu;
        // 0x119d60: 0x26500608  addiu       $s0, $s2, 0x608 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119d5c) {
            ctx->pc = 0x119D8Cu;
            goto label_119d8c;
        }
    }
    ctx->pc = 0x119D64u;
    // 0x119d64: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x119d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x119d68: 0xc085dac  jal         func_2176B0
    ctx->pc = 0x119D68u;
    SET_GPR_U32(ctx, 31, 0x119D70u);
    ctx->pc = 0x119D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119D68u;
    // 0x119d6c: 0x8e510600  lw          $s1, 0x600($s2) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2176B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176B0u, 0x119D68u, 0x119D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119D70u;
label_119d70:
    // 0x119d70: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x119D70u;
    {
        const bool branch_taken_0x119d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119D70u;
        // 0x119d74: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119d70) {
            ctx->pc = 0x119DBCu;
            goto label_119dbc;
        }
    }
    ctx->pc = 0x119D78u;
    // 0x119d78: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x119d78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119d7c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x119d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x119d80: 0x25e20008  addiu       $v0, $t7, 0x8
    ctx->pc = 0x119d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_119d84:
    // 0x119d84: 0x8c4f0088  lw          $t7, 0x88($v0)
    ctx->pc = 0x119d84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x119d88: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x119d88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_119d8c:
    // 0x119d8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x119d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119d90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x119d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119d94: 0xc0448f0  jal         func_1123C0
    ctx->pc = 0x119D94u;
    SET_GPR_U32(ctx, 31, 0x119D9Cu);
    ctx->pc = 0x119D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119D94u;
    // 0x119d98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1123C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1123C0u, 0x119D94u, 0x119D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119D9Cu;
label_119d9c:
    // 0x119d9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x119d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119da0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x119da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x119da4: 0xc0448f0  jal         func_1123C0
    ctx->pc = 0x119DA4u;
    SET_GPR_U32(ctx, 31, 0x119DACu);
    ctx->pc = 0x119DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119DA4u;
    // 0x119da8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1123C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1123C0u, 0x119DA4u, 0x119DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119DACu;
label_119dac:
    // 0x119dac: 0xc0472a2  jal         func_11CA88
    ctx->pc = 0x119DACu;
    SET_GPR_U32(ctx, 31, 0x119DB4u);
    ctx->pc = 0x119DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119DACu;
    // 0x119db0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CA88u, 0x119DACu, 0x119DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119DB4u;
label_119db4:
    // 0x119db4: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x119DB4u;
    {
        const bool branch_taken_0x119db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119DB4u;
        // 0x119db8: 0x3c100035  lui         $s0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119db4) {
            ctx->pc = 0x119BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119bf4;
        }
    }
    ctx->pc = 0x119DBCu;
label_119dbc:
    // 0x119dbc: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x119DBCu;
    {
        const bool branch_taken_0x119dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119DBCu;
        // 0x119dc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119dbc) {
            ctx->pc = 0x119D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119d84;
        }
    }
    ctx->pc = 0x119DC4u;
label_119dc4:
    // 0x119dc4: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x119DC4u;
    {
        const bool branch_taken_0x119dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119DC4u;
        // 0x119dc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119dc4) {
            ctx->pc = 0x119D20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119d20;
        }
    }
    ctx->pc = 0x119DCCu;
    // 0x119dcc: 0x0  nop
    ctx->pc = 0x119dccu;
    // NOP
label_119dd0:
    // 0x119dd0: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x119dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x119dd4: 0x11cf0072  beq         $t6, $t7, . + 4 + (0x72 << 2)
    ctx->pc = 0x119DD4u;
    {
        const bool branch_taken_0x119dd4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x119DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119DD4u;
        // 0x119dd8: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119dd4) {
            ctx->pc = 0x119FA0u;
            goto label_119fa0;
        }
    }
    ctx->pc = 0x119DDCu;
    // 0x119ddc: 0x55cfff53  bnel        $t6, $t7, . + 4 + (-0xAD << 2)
    ctx->pc = 0x119DDCu;
    {
        const bool branch_taken_0x119ddc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x119ddc) {
            ctx->pc = 0x119DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119DDCu;
            // 0x119de0: 0x8e4f00c4  lw          $t7, 0xC4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119B2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119b2c;
        }
    }
    ctx->pc = 0x119DE4u;
    // 0x119de4: 0x8c8f00c4  lw          $t7, 0xC4($a0)
    ctx->pc = 0x119de4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x119de8: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x119de8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119dec: 0x55ed0005  bnel        $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x119DECu;
    {
        const bool branch_taken_0x119dec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x119dec) {
            ctx->pc = 0x119DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119DECu;
            // 0x119df0: 0x8e4f00c8  lw          $t7, 0xC8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119E04u;
            goto label_119e04;
        }
    }
    ctx->pc = 0x119DF4u;
    // 0x119df4: 0x8c8f0020  lw          $t7, 0x20($a0)
    ctx->pc = 0x119df4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x119df8: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x119df8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x119dfc: 0xac8e00c4  sw          $t6, 0xC4($a0)
    ctx->pc = 0x119dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 196), GPR_U32(ctx, 14));
    // 0x119e00: 0x8e4f00c8  lw          $t7, 0xC8($s2)
    ctx->pc = 0x119e00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 200)));
label_119e04:
    // 0x119e04: 0x51ed0001  beql        $t7, $t5, . + 4 + (0x1 << 2)
    ctx->pc = 0x119E04u;
    {
        const bool branch_taken_0x119e04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x119e04) {
            ctx->pc = 0x119E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119E04u;
            // 0x119e08: 0xae4000c8  sw          $zero, 0xC8($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119E0Cu;
            goto label_119e0c;
        }
    }
    ctx->pc = 0x119E0Cu;
label_119e0c:
    // 0x119e0c: 0x8e4f00cc  lw          $t7, 0xCC($s2)
    ctx->pc = 0x119e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 204)));
    // 0x119e10: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x119e10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x119e14: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x119e14u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x119e18: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x119E18u;
    {
        const bool branch_taken_0x119e18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x119E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119E18u;
        // 0x119e1c: 0x265000cc  addiu       $s0, $s2, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119e18) {
            ctx->pc = 0x119E48u;
            goto label_119e48;
        }
    }
    ctx->pc = 0x119E20u;
    // 0x119e20: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x119e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x119e24: 0xc085dac  jal         func_2176B0
    ctx->pc = 0x119E24u;
    SET_GPR_U32(ctx, 31, 0x119E2Cu);
    ctx->pc = 0x119E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119E24u;
    // 0x119e28: 0x8e5100c4  lw          $s1, 0xC4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2176B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176B0u, 0x119E24u, 0x119E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119E2Cu;
label_119e2c:
    // 0x119e2c: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x119E2Cu;
    {
        const bool branch_taken_0x119e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119E2Cu;
        // 0x119e30: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119e2c) {
            ctx->pc = 0x119F98u;
            goto label_119f98;
        }
    }
    ctx->pc = 0x119E34u;
    // 0x119e34: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x119e34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119e38: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x119e38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x119e3c: 0x25e20008  addiu       $v0, $t7, 0x8
    ctx->pc = 0x119e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_119e40:
    // 0x119e40: 0x8c4f0088  lw          $t7, 0x88($v0)
    ctx->pc = 0x119e40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x119e44: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x119e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_119e48:
    // 0x119e48: 0x8e4f0600  lw          $t7, 0x600($s2)
    ctx->pc = 0x119e48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1536)));
    // 0x119e4c: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x119e4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119e50: 0x55ed0005  bnel        $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x119E50u;
    {
        const bool branch_taken_0x119e50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x119e50) {
            ctx->pc = 0x119E54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119E50u;
            // 0x119e54: 0x8e4f0604  lw          $t7, 0x604($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1540)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119E68u;
            goto label_119e68;
        }
    }
    ctx->pc = 0x119E58u;
    // 0x119e58: 0x8e4f0020  lw          $t7, 0x20($s2)
    ctx->pc = 0x119e58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x119e5c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x119e5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x119e60: 0xae4e0600  sw          $t6, 0x600($s2)
    ctx->pc = 0x119e60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1536), GPR_U32(ctx, 14));
    // 0x119e64: 0x8e4f0604  lw          $t7, 0x604($s2)
    ctx->pc = 0x119e64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1540)));
label_119e68:
    // 0x119e68: 0x51ed0001  beql        $t7, $t5, . + 4 + (0x1 << 2)
    ctx->pc = 0x119E68u;
    {
        const bool branch_taken_0x119e68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x119e68) {
            ctx->pc = 0x119E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119E68u;
            // 0x119e6c: 0xae400604  sw          $zero, 0x604($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 1540), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119E70u;
            goto label_119e70;
        }
    }
    ctx->pc = 0x119E70u;
label_119e70:
    // 0x119e70: 0x8e4f0608  lw          $t7, 0x608($s2)
    ctx->pc = 0x119e70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1544)));
    // 0x119e74: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x119e74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x119e78: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x119e78u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x119e7c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x119E7Cu;
    {
        const bool branch_taken_0x119e7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x119E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119E7Cu;
        // 0x119e80: 0x26500608  addiu       $s0, $s2, 0x608 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119e7c) {
            ctx->pc = 0x119EACu;
            goto label_119eac;
        }
    }
    ctx->pc = 0x119E84u;
    // 0x119e84: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x119e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x119e88: 0xc085dac  jal         func_2176B0
    ctx->pc = 0x119E88u;
    SET_GPR_U32(ctx, 31, 0x119E90u);
    ctx->pc = 0x119E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119E88u;
    // 0x119e8c: 0x8e510600  lw          $s1, 0x600($s2) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2176B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176B0u, 0x119E88u, 0x119E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119E90u;
label_119e90:
    // 0x119e90: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x119E90u;
    {
        const bool branch_taken_0x119e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119E90u;
        // 0x119e94: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119e90) {
            ctx->pc = 0x119F90u;
            goto label_119f90;
        }
    }
    ctx->pc = 0x119E98u;
    // 0x119e98: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x119e98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119e9c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x119e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x119ea0: 0x25e20008  addiu       $v0, $t7, 0x8
    ctx->pc = 0x119ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_119ea4:
    // 0x119ea4: 0x8c4f0088  lw          $t7, 0x88($v0)
    ctx->pc = 0x119ea4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x119ea8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x119ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_119eac:
    // 0x119eac: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x119eacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119eb0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x119eb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119eb4: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x119eb4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x119eb8: 0x24130130  addiu       $s3, $zero, 0x130
    ctx->pc = 0x119eb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
    // 0x119ebc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x119ebcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_119ec0:
    // 0x119ec0: 0x8e4fa080  lw          $t7, -0x5F80($s2)
    ctx->pc = 0x119ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942848)));
    // 0x119ec4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x119ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119ec8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x119ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119ecc: 0x8df00040  lw          $s0, 0x40($t7)
    ctx->pc = 0x119eccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x119ed0: 0xc047416  jal         func_11D058
    ctx->pc = 0x119ED0u;
    SET_GPR_U32(ctx, 31, 0x119ED8u);
    ctx->pc = 0x119ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119ED0u;
    // 0x119ed4: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D058u, 0x119ED0u, 0x119ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119ED8u;
label_119ed8:
    // 0x119ed8: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x119ed8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x119edc: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x119edcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119ee0: 0xae0200c4  sw          $v0, 0xC4($s0)
    ctx->pc = 0x119ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 2));
    // 0x119ee4: 0x8e4ea080  lw          $t6, -0x5F80($s2)
    ctx->pc = 0x119ee4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942848)));
    // 0x119ee8: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x119ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x119eec: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x119eecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x119ef0: 0xade000e8  sw          $zero, 0xE8($t7)
    ctx->pc = 0x119ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 232), GPR_U32(ctx, 0));
    // 0x119ef4: 0x8e4ea080  lw          $t6, -0x5F80($s2)
    ctx->pc = 0x119ef4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942848)));
    // 0x119ef8: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x119ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x119efc: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x119efcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x119f00: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x119f00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x119f04: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x119f04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x119f08: 0x8dce0004  lw          $t6, 0x4($t6)
    ctx->pc = 0x119f08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x119f0c: 0x8ded00c4  lw          $t5, 0xC4($t7)
    ctx->pc = 0x119f0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 196)));
    // 0x119f10: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x119F10u;
    {
        const bool branch_taken_0x119f10 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x119F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119F10u;
        // 0x119f14: 0x25eb00cc  addiu       $t3, $t7, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119f10) {
            ctx->pc = 0x119F34u;
            goto label_119f34;
        }
    }
    ctx->pc = 0x119F18u;
    // 0x119f18: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x119f18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x119f1c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x119f1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x119f20: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x119F20u;
    {
        const bool branch_taken_0x119f20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x119f20) {
            ctx->pc = 0x119F34u;
            goto label_119f34;
        }
    }
    ctx->pc = 0x119F28u;
    // 0x119f28: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x119f28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x119f2c: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x119f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x119f30: 0x1cf6021  addu        $t4, $t6, $t7
    ctx->pc = 0x119f30u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_119f34:
    // 0x119f34: 0x11800014  beqz        $t4, . + 4 + (0x14 << 2)
    ctx->pc = 0x119F34u;
    {
        const bool branch_taken_0x119f34 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x119F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119F34u;
        // 0x119f38: 0x1b37818  mult        $t7, $t5, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x119f34) {
            ctx->pc = 0x119F88u;
            goto label_119f88;
        }
    }
    ctx->pc = 0x119F3Cu;
    // 0x119f3c: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x119f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x119f40: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x119f40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_119f44:
    // 0x119f44: 0x8dce0088  lw          $t6, 0x88($t6)
    ctx->pc = 0x119f44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 136)));
    // 0x119f48: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x119f48u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x119f4c: 0x2631053c  addiu       $s1, $s1, 0x53C
    ctx->pc = 0x119f4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1340));
    // 0x119f50: 0x2a8f0002  slti        $t7, $s4, 0x2
    ctx->pc = 0x119f50u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x119f54: 0x15e0ffda  bnez        $t7, . + 4 + (-0x26 << 2)
    ctx->pc = 0x119F54u;
    {
        const bool branch_taken_0x119f54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x119F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119F54u;
        // 0x119f58: 0xad6e0000  sw          $t6, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119f54) {
            ctx->pc = 0x119EC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119ec0;
        }
    }
    ctx->pc = 0x119F5Cu;
    // 0x119f5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x119f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119f60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x119f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119f64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x119f64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x119f68: 0xc0448f0  jal         func_1123C0
    ctx->pc = 0x119F68u;
    SET_GPR_U32(ctx, 31, 0x119F70u);
    ctx->pc = 0x119F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119F68u;
    // 0x119f6c: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1123C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1123C0u, 0x119F68u, 0x119F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119F70u;
label_119f70:
    // 0x119f70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x119f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119f74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x119f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x119f78: 0xc0448f0  jal         func_1123C0
    ctx->pc = 0x119F78u;
    SET_GPR_U32(ctx, 31, 0x119F80u);
    ctx->pc = 0x119F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119F78u;
    // 0x119f7c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1123C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1123C0u, 0x119F78u, 0x119F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119F80u;
label_119f80:
    // 0x119f80: 0x1000ff1c  b           . + 4 + (-0xE4 << 2)
    ctx->pc = 0x119F80u;
    {
        const bool branch_taken_0x119f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119F80u;
        // 0x119f84: 0x3c100035  lui         $s0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119f80) {
            ctx->pc = 0x119BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119bf4;
        }
    }
    ctx->pc = 0x119F88u;
label_119f88:
    // 0x119f88: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x119F88u;
    {
        const bool branch_taken_0x119f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119F88u;
        // 0x119f8c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119f88) {
            ctx->pc = 0x119F44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119f44;
        }
    }
    ctx->pc = 0x119F90u;
label_119f90:
    // 0x119f90: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x119F90u;
    {
        const bool branch_taken_0x119f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119F90u;
        // 0x119f94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119f90) {
            ctx->pc = 0x119EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119ea4;
        }
    }
    ctx->pc = 0x119F98u;
label_119f98:
    // 0x119f98: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x119F98u;
    {
        const bool branch_taken_0x119f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119F98u;
        // 0x119f9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119f98) {
            ctx->pc = 0x119E40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119e40;
        }
    }
    ctx->pc = 0x119FA0u;
label_119fa0:
    // 0x119fa0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x119fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x119fa4: 0xac8f0040  sw          $t7, 0x40($a0)
    ctx->pc = 0x119fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 15));
label_119fa8:
    // 0x119fa8: 0x8e4f00c4  lw          $t7, 0xC4($s2)
    ctx->pc = 0x119fa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
    // 0x119fac: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x119facu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119fb0: 0x55ed0005  bnel        $t7, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x119FB0u;
    {
        const bool branch_taken_0x119fb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x119fb0) {
            ctx->pc = 0x119FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119FB0u;
            // 0x119fb4: 0x8e4f00c8  lw          $t7, 0xC8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119FC8u;
            goto label_119fc8;
        }
    }
    ctx->pc = 0x119FB8u;
    // 0x119fb8: 0x8e4f0020  lw          $t7, 0x20($s2)
    ctx->pc = 0x119fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x119fbc: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x119fbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x119fc0: 0xae4e00c4  sw          $t6, 0xC4($s2)
    ctx->pc = 0x119fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 196), GPR_U32(ctx, 14));
    // 0x119fc4: 0x8e4f00c8  lw          $t7, 0xC8($s2)
    ctx->pc = 0x119fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 200)));
label_119fc8:
    // 0x119fc8: 0x51ed0001  beql        $t7, $t5, . + 4 + (0x1 << 2)
    ctx->pc = 0x119FC8u;
    {
        const bool branch_taken_0x119fc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        if (branch_taken_0x119fc8) {
            ctx->pc = 0x119FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119FC8u;
            // 0x119fcc: 0xae4000c8  sw          $zero, 0xC8($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119FD0u;
            goto label_119fd0;
        }
    }
    ctx->pc = 0x119FD0u;
label_119fd0:
    // 0x119fd0: 0x8e4f00cc  lw          $t7, 0xCC($s2)
    ctx->pc = 0x119fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 204)));
    // 0x119fd4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x119fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x119fd8: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x119fd8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x119fdc: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x119FDCu;
    {
        const bool branch_taken_0x119fdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x119FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119FDCu;
        // 0x119fe0: 0x265100cc  addiu       $s1, $s2, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119fdc) {
            ctx->pc = 0x11A00Cu;
            goto label_11a00c;
        }
    }
    ctx->pc = 0x119FE4u;
    // 0x119fe4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x119fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x119fe8: 0xc085dac  jal         func_2176B0
    ctx->pc = 0x119FE8u;
    SET_GPR_U32(ctx, 31, 0x119FF0u);
    ctx->pc = 0x119FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119FE8u;
    // 0x119fec: 0x8e5000c4  lw          $s0, 0xC4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2176B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176B0u, 0x119FE8u, 0x119FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119FF0u;
label_119ff0:
    // 0x119ff0: 0x104000b3  beqz        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x119FF0u;
    {
        const bool branch_taken_0x119ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119FF0u;
        // 0x119ff4: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119ff0) {
            ctx->pc = 0x11A2C0u;
            goto label_11a2c0;
        }
    }
    ctx->pc = 0x119FF8u;
    // 0x119ff8: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x119ff8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119ffc: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x119ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x11a000: 0x25e20008  addiu       $v0, $t7, 0x8
    ctx->pc = 0x11a000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_11a004:
    // 0x11a004: 0x8c4f0088  lw          $t7, 0x88($v0)
    ctx->pc = 0x11a004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x11a008: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x11a008u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_11a00c:
    // 0x11a00c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11a00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a010: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11a010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a014: 0xc0448f0  jal         func_1123C0
    ctx->pc = 0x11A014u;
    SET_GPR_U32(ctx, 31, 0x11A01Cu);
    ctx->pc = 0x11A018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A014u;
    // 0x11a018: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1123C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1123C0u, 0x11A014u, 0x11A01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A01Cu;
label_11a01c:
    // 0x11a01c: 0x8e4b0004  lw          $t3, 0x4($s2)
    ctx->pc = 0x11a01cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x11a020: 0x8d6e0004  lw          $t6, 0x4($t3)
    ctx->pc = 0x11a020u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x11a024: 0x11c000a4  beqz        $t6, . + 4 + (0xA4 << 2)
    ctx->pc = 0x11A024u;
    {
        const bool branch_taken_0x11a024 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A024u;
        // 0x11a028: 0x8e4d00c4  lw          $t5, 0xC4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a024) {
            ctx->pc = 0x11A2B8u;
            goto label_11a2b8;
        }
    }
    ctx->pc = 0x11A02Cu;
    // 0x11a02c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11a02cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11a030: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11a030u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11a034: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11A034u;
    {
        const bool branch_taken_0x11a034 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a034) {
            ctx->pc = 0x11A038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A034u;
            // 0x11a038: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A048u;
            goto label_11a048;
        }
    }
    ctx->pc = 0x11A03Cu;
    // 0x11a03c: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x11a03cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x11a040: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x11a040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x11a044: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11a044u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11a048:
    // 0x11a048: 0x11c00099  beqz        $t6, . + 4 + (0x99 << 2)
    ctx->pc = 0x11A048u;
    {
        const bool branch_taken_0x11a048 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A048u;
        // 0x11a04c: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a048) {
            ctx->pc = 0x11A2B0u;
            goto label_11a2b0;
        }
    }
    ctx->pc = 0x11A050u;
    // 0x11a050: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x11a050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11a054: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11a054u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11a058: 0x25e40008  addiu       $a0, $t7, 0x8
    ctx->pc = 0x11a058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_11a05c:
    // 0x11a05c: 0x8e49000c  lw          $t1, 0xC($s2)
    ctx->pc = 0x11a05cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x11a060: 0x249600b0  addiu       $s6, $a0, 0xB0
    ctx->pc = 0x11a060u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 176));
    // 0x11a064: 0x8e4a0040  lw          $t2, 0x40($s2)
    ctx->pc = 0x11a064u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x11a068: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x11a068u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a06c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x11a06cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a070: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x11a070u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_11a074:
    // 0x11a074: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x11a074u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a078: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11a078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11a07c:
    // 0x11a07c: 0xa7900  sll         $t7, $t2, 4
    ctx->pc = 0x11a07cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x11a080: 0x8d6d0004  lw          $t5, 0x4($t3)
    ctx->pc = 0x11a080u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x11a084: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11a084u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x11a088: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11a088u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11a08c: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x11a08cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x11a090: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11a090u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11a094: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x11a094u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x11a098: 0x11a00083  beqz        $t5, . + 4 + (0x83 << 2)
    ctx->pc = 0x11A098u;
    {
        const bool branch_taken_0x11a098 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A098u;
        // 0x11a09c: 0x8df0097c  lw          $s0, 0x97C($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2428)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a098) {
            ctx->pc = 0x11A2A8u;
            goto label_11a2a8;
        }
    }
    ctx->pc = 0x11A0A0u;
    // 0x11a0a0: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x11a0a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x11a0a4: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11a0a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11a0a8: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11A0A8u;
    {
        const bool branch_taken_0x11a0a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a0a8) {
            ctx->pc = 0x11A0ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A0A8u;
            // 0x11a0ac: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A0BCu;
            goto label_11a0bc;
        }
    }
    ctx->pc = 0x11A0B0u;
    // 0x11a0b0: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x11a0b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x11a0b4: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x11a0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x11a0b8: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x11a0b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11a0bc:
    // 0x11a0bc: 0x11a00078  beqz        $t5, . + 4 + (0x78 << 2)
    ctx->pc = 0x11A0BCu;
    {
        const bool branch_taken_0x11a0bc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A0BCu;
        // 0x11a0c0: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a0bc) {
            ctx->pc = 0x11A2A0u;
            goto label_11a2a0;
        }
    }
    ctx->pc = 0x11A0C4u;
    // 0x11a0c4: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x11a0c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11a0c8: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x11a0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x11a0cc: 0x25e50008  addiu       $a1, $t7, 0x8
    ctx->pc = 0x11a0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_11a0d0:
    // 0x11a0d0: 0x24a500b0  addiu       $a1, $a1, 0xB0
    ctx->pc = 0x11a0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 176));
    // 0x11a0d4: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x11A0D4u;
    SET_GPR_U32(ctx, 31, 0x11A0DCu);
    ctx->pc = 0x11A0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A0D4u;
    // 0x11a0d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x11A0D4u, 0x11A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A0DCu;
label_11a0dc:
    // 0x11a0dc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x11A0DCu;
    {
        const bool branch_taken_0x11a0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A0DCu;
        // 0x11a0e0: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a0dc) {
            ctx->pc = 0x11A134u;
            goto label_11a134;
        }
    }
    ctx->pc = 0x11A0E4u;
    // 0x11a0e4: 0x8e4b0004  lw          $t3, 0x4($s2)
    ctx->pc = 0x11a0e4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x11a0e8: 0x8d6d0004  lw          $t5, 0x4($t3)
    ctx->pc = 0x11a0e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x11a0ec: 0x51a00008  beql        $t5, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x11A0ECu;
    {
        const bool branch_taken_0x11a0ec = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x11a0ec) {
            ctx->pc = 0x11A0F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A0ECu;
            // 0x11a0f0: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A110u;
            goto label_11a110;
        }
    }
    ctx->pc = 0x11A0F4u;
    // 0x11a0f4: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x11a0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x11a0f8: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11a0f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11a0fc: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11A0FCu;
    {
        const bool branch_taken_0x11a0fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a0fc) {
            ctx->pc = 0x11A100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A0FCu;
            // 0x11a100: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A110u;
            goto label_11a110;
        }
    }
    ctx->pc = 0x11A104u;
    // 0x11a104: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x11a104u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x11a108: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x11a108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x11a10c: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x11a10cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11a110:
    // 0x11a110: 0x11a00061  beqz        $t5, . + 4 + (0x61 << 2)
    ctx->pc = 0x11A110u;
    {
        const bool branch_taken_0x11a110 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A110u;
        // 0x11a114: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a110) {
            ctx->pc = 0x11A298u;
            goto label_11a298;
        }
    }
    ctx->pc = 0x11A118u;
    // 0x11a118: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x11a118u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11a11c: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x11a11cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x11a120: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x11a120u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_11a124:
    // 0x11a124: 0x8daf009c  lw          $t7, 0x9C($t5)
    ctx->pc = 0x11a124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 156)));
    // 0x11a128: 0x16af0005  bne         $s5, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11A128u;
    {
        const bool branch_taken_0x11a128 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x11A12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A128u;
        // 0x11a12c: 0x137880  sll         $t7, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a128) {
            ctx->pc = 0x11A140u;
            goto label_11a140;
        }
    }
    ctx->pc = 0x11A130u;
    // 0x11a130: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x11a130u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_11a134:
    // 0x11a134: 0x568f0006  bnel        $s4, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x11A134u;
    {
        const bool branch_taken_0x11a134 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 15));
        if (branch_taken_0x11a134) {
            ctx->pc = 0x11A138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A134u;
            // 0x11a138: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A150u;
            goto label_11a150;
        }
    }
    ctx->pc = 0x11A13Cu;
    // 0x11a13c: 0x137880  sll         $t7, $s3, 2
    ctx->pc = 0x11a13cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_11a140:
    // 0x11a140: 0x1f77821  addu        $t7, $t7, $s7
    ctx->pc = 0x11a140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 23)));
    // 0x11a144: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x11a144u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x11a148: 0xadf10000  sw          $s1, 0x0($t7)
    ctx->pc = 0x11a148u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 17));
    // 0x11a14c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x11a14cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_11a150:
    // 0x11a150: 0x2a2f0010  slti        $t7, $s1, 0x10
    ctx->pc = 0x11a150u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x11a154: 0x55e0004d  bnel        $t7, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x11A154u;
    {
        const bool branch_taken_0x11a154 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a154) {
            ctx->pc = 0x11A158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A154u;
            // 0x11a158: 0x8e4b0004  lw          $t3, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A28Cu;
            goto label_11a28c;
        }
    }
    ctx->pc = 0x11A15Cu;
    // 0x11a15c: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11A15Cu;
    SET_GPR_U32(ctx, 31, 0x11A164u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11A15Cu, 0x11A164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A164u;
label_11a164:
    // 0x11a164: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11a164u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11a168: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x11a168u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a16c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11a16cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11a170: 0x8e4d0040  lw          $t5, 0x40($s2)
    ctx->pc = 0x11a170u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x11a174: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11a174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11a178: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11a178u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11a17c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x11a17cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11a180: 0xd7100  sll         $t6, $t5, 4
    ctx->pc = 0x11a180u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x11a184: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x11a184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x11a188: 0x1a0502d  daddu       $t2, $t5, $zero
    ctx->pc = 0x11a188u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a18c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x11a18cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x11a190: 0x8e4d0004  lw          $t5, 0x4($s2)
    ctx->pc = 0x11a190u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x11a194: 0x1e0482d  daddu       $t1, $t7, $zero
    ctx->pc = 0x11a194u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a198: 0x144080  sll         $t0, $s4, 2
    ctx->pc = 0x11a198u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x11a19c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11a19cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11a1a0: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x11a1a0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a1a4: 0x25efa13c  addiu       $t7, $t7, -0x5EC4
    ctx->pc = 0x11a1a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943036));
    // 0x11a1a8: 0x1126021  addu        $t4, $t0, $s2
    ctx->pc = 0x11a1a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
    // 0x11a1ac: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x11a1acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x11a1b0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x11a1b0u;
    { uint32_t bits = FAST_READ32(0x37A13Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11a1b4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x11a1b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x11a1b8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11a1b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x11a1bc: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x11a1bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x11a1c0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11a1c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11a1c4: 0x1f77821  addu        $t7, $t7, $s7
    ctx->pc = 0x11a1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 23)));
    // 0x11a1c8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11a1c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11a1cc: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x11a1ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x11a1d0: 0xad8d1074  sw          $t5, 0x1074($t4)
    ctx->pc = 0x11a1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4212), GPR_U32(ctx, 13));
    // 0x11a1d4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x11a1d4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x11a1d8: 0x1d47021  addu        $t6, $t6, $s4
    ctx->pc = 0x11a1d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
    // 0x11a1dc: 0x8d6d0004  lw          $t5, 0x4($t3)
    ctx->pc = 0x11a1dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x11a1e0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x11a1e0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x11a1e4: 0x1c97021  addu        $t6, $t6, $t1
    ctx->pc = 0x11a1e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x11a1e8: 0x11a00026  beqz        $t5, . + 4 + (0x26 << 2)
    ctx->pc = 0x11A1E8u;
    {
        const bool branch_taken_0x11a1e8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A1E8u;
        // 0x11a1ec: 0x8dd0097c  lw          $s0, 0x97C($t6) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 2428)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a1e8) {
            ctx->pc = 0x11A284u;
            goto label_11a284;
        }
    }
    ctx->pc = 0x11A1F0u;
    // 0x11a1f0: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x11a1f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x11a1f4: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11a1f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11a1f8: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11A1F8u;
    {
        const bool branch_taken_0x11a1f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A1F8u;
        // 0x11a1fc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a1f8) {
            ctx->pc = 0x11A20Cu;
            goto label_11a20c;
        }
    }
    ctx->pc = 0x11A200u;
    // 0x11a200: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x11a200u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x11a204: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x11a204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x11a208: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11a208u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11a20c:
    // 0x11a20c: 0x11c0001b  beqz        $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x11A20Cu;
    {
        const bool branch_taken_0x11a20c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A20Cu;
        // 0x11a210: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a20c) {
            ctx->pc = 0x11A27Cu;
            goto label_11a27c;
        }
    }
    ctx->pc = 0x11A214u;
    // 0x11a214: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x11a214u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11a218: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11a218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11a21c: 0x25ed0008  addiu       $t5, $t7, 0x8
    ctx->pc = 0x11a21cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_11a220:
    // 0x11a220: 0x8db5009c  lw          $s5, 0x9C($t5)
    ctx->pc = 0x11a220u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 156)));
    // 0x11a224: 0x1177021  addu        $t6, $t0, $s7
    ctx->pc = 0x11a224u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 23)));
    // 0x11a228: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x11a228u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x11a22c: 0x2a8f0004  slti        $t7, $s4, 0x4
    ctx->pc = 0x11a22cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x11a230: 0x15e0ff90  bnez        $t7, . + 4 + (-0x70 << 2)
    ctx->pc = 0x11A230u;
    {
        const bool branch_taken_0x11a230 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A230u;
        // 0x11a234: 0xadd50040  sw          $s5, 0x40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 64), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a230) {
            ctx->pc = 0x11A074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a074;
        }
    }
    ctx->pc = 0x11A238u;
    // 0x11a238: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a238u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a23c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A23Cu;
    SET_GPR_U32(ctx, 31, 0x11A244u);
    ctx->pc = 0x11A240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A23Cu;
    // 0x11a240: 0x24846518  addiu       $a0, $a0, 0x6518 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A23Cu, 0x11A244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A244u;
label_11a244:
    // 0x11a244: 0x8e451074  lw          $a1, 0x1074($s2)
    ctx->pc = 0x11a244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4212)));
    // 0x11a248: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a24c: 0x8faf005c  lw          $t7, 0x5C($sp)
    ctx->pc = 0x11a24cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x11a250: 0x24846540  addiu       $a0, $a0, 0x6540
    ctx->pc = 0x11a250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25920));
    // 0x11a254: 0x8fa90050  lw          $t1, 0x50($sp)
    ctx->pc = 0x11a254u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11a258: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x11a258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x11a25c: 0x8faa0054  lw          $t2, 0x54($sp)
    ctx->pc = 0x11a25cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x11a260: 0x8e461078  lw          $a2, 0x1078($s2)
    ctx->pc = 0x11a260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4216)));
    // 0x11a264: 0x8e47107c  lw          $a3, 0x107C($s2)
    ctx->pc = 0x11a264u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4220)));
    // 0x11a268: 0x8e481080  lw          $t0, 0x1080($s2)
    ctx->pc = 0x11a268u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4224)));
    // 0x11a26c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A26Cu;
    SET_GPR_U32(ctx, 31, 0x11A274u);
    ctx->pc = 0x11A270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A26Cu;
    // 0x11a270: 0x8fab0058  lw          $t3, 0x58($sp) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A26Cu, 0x11A274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A274u;
label_11a274:
    // 0x11a274: 0x1000fe5f  b           . + 4 + (-0x1A1 << 2)
    ctx->pc = 0x11A274u;
    {
        const bool branch_taken_0x11a274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A274u;
        // 0x11a278: 0x3c100035  lui         $s0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a274) {
            ctx->pc = 0x119BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119bf4;
        }
    }
    ctx->pc = 0x11A27Cu;
label_11a27c:
    // 0x11a27c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x11A27Cu;
    {
        const bool branch_taken_0x11a27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A27Cu;
        // 0x11a280: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a27c) {
            ctx->pc = 0x11A220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a220;
        }
    }
    ctx->pc = 0x11A284u;
label_11a284:
    // 0x11a284: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x11A284u;
    {
        const bool branch_taken_0x11a284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A284u;
        // 0x11a288: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a284) {
            ctx->pc = 0x11A20Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a20c;
        }
    }
    ctx->pc = 0x11A28Cu;
label_11a28c:
    // 0x11a28c: 0x8e49000c  lw          $t1, 0xC($s2)
    ctx->pc = 0x11a28cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x11a290: 0x1000ff7a  b           . + 4 + (-0x86 << 2)
    ctx->pc = 0x11A290u;
    {
        const bool branch_taken_0x11a290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A290u;
        // 0x11a294: 0x8e4a0040  lw          $t2, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a290) {
            ctx->pc = 0x11A07Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a07c;
        }
    }
    ctx->pc = 0x11A298u;
label_11a298:
    // 0x11a298: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x11A298u;
    {
        const bool branch_taken_0x11a298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A298u;
        // 0x11a29c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a298) {
            ctx->pc = 0x11A124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a124;
        }
    }
    ctx->pc = 0x11A2A0u;
label_11a2a0:
    // 0x11a2a0: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
    ctx->pc = 0x11A2A0u;
    {
        const bool branch_taken_0x11a2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A2A0u;
        // 0x11a2a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a2a0) {
            ctx->pc = 0x11A0D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a0d0;
        }
    }
    ctx->pc = 0x11A2A8u;
label_11a2a8:
    // 0x11a2a8: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    ctx->pc = 0x11A2A8u;
    {
        const bool branch_taken_0x11a2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A2A8u;
        // 0x11a2ac: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a2a8) {
            ctx->pc = 0x11A0BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a0bc;
        }
    }
    ctx->pc = 0x11A2B0u;
label_11a2b0:
    // 0x11a2b0: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x11A2B0u;
    {
        const bool branch_taken_0x11a2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A2B0u;
        // 0x11a2b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a2b0) {
            ctx->pc = 0x11A05Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a05c;
        }
    }
    ctx->pc = 0x11A2B8u;
label_11a2b8:
    // 0x11a2b8: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x11A2B8u;
    {
        const bool branch_taken_0x11a2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A2B8u;
        // 0x11a2bc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a2b8) {
            ctx->pc = 0x11A048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a048;
        }
    }
    ctx->pc = 0x11A2C0u;
label_11a2c0:
    // 0x11a2c0: 0x1000ff50  b           . + 4 + (-0xB0 << 2)
    ctx->pc = 0x11A2C0u;
    {
        const bool branch_taken_0x11a2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A2C0u;
        // 0x11a2c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a2c0) {
            ctx->pc = 0x11A004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a004;
        }
    }
    ctx->pc = 0x11A2C8u;
}

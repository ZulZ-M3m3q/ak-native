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

// Function: sub_001E0038
// Address: 0x1e0038 - 0x1e0740
void sub_001E0038_0x1e0038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0038_0x1e0038");
#endif

    switch (ctx->pc) {
        case 0x1e0110u: goto label_1e0110;
        case 0x1e0154u: goto label_1e0154;
        case 0x1e0194u: goto label_1e0194;
        case 0x1e019cu: goto label_1e019c;
        case 0x1e01c0u: goto label_1e01c0;
        case 0x1e0200u: goto label_1e0200;
        case 0x1e023cu: goto label_1e023c;
        case 0x1e027cu: goto label_1e027c;
        case 0x1e02b4u: goto label_1e02b4;
        case 0x1e02c4u: goto label_1e02c4;
        case 0x1e02ccu: goto label_1e02cc;
        case 0x1e036cu: goto label_1e036c;
        case 0x1e03c8u: goto label_1e03c8;
        case 0x1e03f0u: goto label_1e03f0;
        case 0x1e043cu: goto label_1e043c;
        case 0x1e0468u: goto label_1e0468;
        case 0x1e04b0u: goto label_1e04b0;
        case 0x1e0500u: goto label_1e0500;
        case 0x1e0508u: goto label_1e0508;
        case 0x1e0518u: goto label_1e0518;
        case 0x1e057cu: goto label_1e057c;
        case 0x1e05bcu: goto label_1e05bc;
        case 0x1e05fcu: goto label_1e05fc;
        case 0x1e0604u: goto label_1e0604;
        case 0x1e0654u: goto label_1e0654;
        case 0x1e065cu: goto label_1e065c;
        case 0x1e06acu: goto label_1e06ac;
        case 0x1e06f4u: goto label_1e06f4;
        case 0x1e06fcu: goto label_1e06fc;
        case 0x1e070cu: goto label_1e070c;
        default: break;
    }

    ctx->pc = 0x1e0038u;

    // 0x1e0038: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1e0038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1e003c: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x1e003cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e0040: 0xffbe00d0  sd          $fp, 0xD0($sp)
    ctx->pc = 0x1e0040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 30));
    // 0x1e0044: 0xffb600b0  sd          $s6, 0xB0($sp)
    ctx->pc = 0x1e0044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 22));
    // 0x1e0048: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x1e0048u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e004c: 0xffb500a0  sd          $s5, 0xA0($sp)
    ctx->pc = 0x1e004cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 21));
    // 0x1e0050: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1e0050u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0054: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x1e0054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x1e0058: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1e0058u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e005c: 0xffb30080  sd          $s3, 0x80($sp)
    ctx->pc = 0x1e005cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 19));
    // 0x1e0060: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1e0060u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0064: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x1e0064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x1e0068: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1e0068u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e006c: 0xffb10060  sd          $s1, 0x60($sp)
    ctx->pc = 0x1e006cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 17));
    // 0x1e0070: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x1e0070u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0074: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x1e0074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x1e0078: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e0078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e007c: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x1e007cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x1e0080: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e0080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0084: 0xffb700c0  sd          $s7, 0xC0($sp)
    ctx->pc = 0x1e0084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 23));
    // 0x1e0088: 0x8e220820  lw          $v0, 0x820($s1)
    ctx->pc = 0x1e0088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2080)));
    // 0x1e008c: 0xafa70040  sw          $a3, 0x40($sp)
    ctx->pc = 0x1e008cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 7));
    // 0x1e0090: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x1e0090u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e0094: 0x30ec0008  andi        $t4, $a3, 0x8
    ctx->pc = 0x1e0094u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)8);
    // 0x1e0098: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x1e0098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1e009c: 0x15800005  bnez        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E009Cu;
    {
        const bool branch_taken_0x1e009c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E00A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E009Cu;
        // 0x1e00a0: 0xac4006cc  sw          $zero, 0x6CC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1740), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e009c) {
            ctx->pc = 0x1E00B4u;
            goto label_1e00b4;
        }
    }
    ctx->pc = 0x1E00A4u;
    // 0x1e00a4: 0x8e230160  lw          $v1, 0x160($s1)
    ctx->pc = 0x1e00a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x1e00a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e00a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e00ac: 0x1462011c  bne         $v1, $v0, . + 4 + (0x11C << 2)
    ctx->pc = 0x1E00ACu;
    {
        const bool branch_taken_0x1e00ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E00B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E00ACu;
        // 0x1e00b0: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e00ac) {
            ctx->pc = 0x1E0520u;
            goto label_1e0520;
        }
    }
    ctx->pc = 0x1E00B4u;
label_1e00b4:
    // 0x1e00b4: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x1e00b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
    // 0x1e00b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e00b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e00bc: 0x14620083  bne         $v1, $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x1E00BCu;
    {
        const bool branch_taken_0x1e00bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E00BCu;
        // 0x1e00c0: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e00bc) {
            ctx->pc = 0x1E02CCu;
            goto label_1e02cc;
        }
    }
    ctx->pc = 0x1E00C4u;
    // 0x1e00c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e00c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e00c8: 0x52820004  beql        $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E00C8u;
    {
        const bool branch_taken_0x1e00c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e00c8) {
            ctx->pc = 0x1E00CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E00C8u;
            // 0x1e00cc: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E00DCu;
            goto label_1e00dc;
        }
    }
    ctx->pc = 0x1E00D0u;
    // 0x1e00d0: 0x1580000f  bnez        $t4, . + 4 + (0xF << 2)
    ctx->pc = 0x1E00D0u;
    {
        const bool branch_taken_0x1e00d0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e00d0) {
            ctx->pc = 0x1E0110u;
            goto label_1e0110;
        }
    }
    ctx->pc = 0x1E00D8u;
    // 0x1e00d8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1e00d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1e00dc:
    // 0x1e00dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e00dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e00e0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x1e00e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e00e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e00e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e00e8: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x1e00e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x1e00ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e00ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e00f0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e00f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e00f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e00f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e00f8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e00f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e00fc: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x1e00fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e0100: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e0100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e0104: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e0104u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0108: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x1E0108u;
    {
        const bool branch_taken_0x1e0108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0108u;
        // 0x1e010c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0108) {
            ctx->pc = 0x1E04F8u;
            goto label_1e04f8;
        }
    }
    ctx->pc = 0x1E0110u;
label_1e0110:
    // 0x1e0110: 0x16930022  bne         $s4, $s3, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E0110u;
    {
        const bool branch_taken_0x1e0110 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 19));
        ctx->pc = 0x1E0114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0110u;
        // 0x1e0114: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0110) {
            ctx->pc = 0x1E019Cu;
            goto label_1e019c;
        }
    }
    ctx->pc = 0x1E0118u;
    // 0x1e0118: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1e0118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e011c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1e011cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e0120: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e0120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0124: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x1e0124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x1e0128: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1e0128u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1e012c: 0x8fc60000  lw          $a2, 0x0($fp)
    ctx->pc = 0x1e012cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1e0130: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e0130u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0134: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1e0134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1e0138: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x1e0138u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e013c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e013cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e0140: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e0140u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0144: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x1e0144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x1e0148: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x1e0148u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e014c: 0xc078264  jal         func_1E0990
    ctx->pc = 0x1E014Cu;
    SET_GPR_U32(ctx, 31, 0x1E0154u);
    ctx->pc = 0x1E0150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E014Cu;
    // 0x1e0150: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0990u, 0x1E014Cu, 0x1E0154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0154u;
label_1e0154:
    // 0x1e0154: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x1e0154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1e0158: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e0158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e015c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x1e015cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1e0160: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e0160u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0164: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x1e0164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x1e0168: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1e0168u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1e016c: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1e016cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1e0170: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e0170u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0174: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1e0174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1e0178: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x1e0178u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e017c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e017cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e0180: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e0180u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0184: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x1e0184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x1e0188: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x1e0188u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e018c: 0xc078264  jal         func_1E0990
    ctx->pc = 0x1E018Cu;
    SET_GPR_U32(ctx, 31, 0x1E0194u);
    ctx->pc = 0x1E0190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E018Cu;
    // 0x1e0190: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0990u, 0x1E018Cu, 0x1E0194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0194u;
label_1e0194:
    // 0x1e0194: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x1E0194u;
    {
        const bool branch_taken_0x1e0194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0194u;
        // 0x1e0198: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0194) {
            ctx->pc = 0x1E051Cu;
            goto label_1e051c;
        }
    }
    ctx->pc = 0x1E019Cu;
label_1e019c:
    // 0x1e019c: 0x16830045  bne         $s4, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x1E019Cu;
    {
        const bool branch_taken_0x1e019c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E01A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E019Cu;
        // 0x1e01a0: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e019c) {
            ctx->pc = 0x1E02B4u;
            goto label_1e02b4;
        }
    }
    ctx->pc = 0x1E01A4u;
    // 0x1e01a4: 0x8e480004  lw          $t0, 0x4($s2)
    ctx->pc = 0x1e01a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e01a8: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x1e01a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e01ac: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x1e01acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e01b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e01b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e01b4: 0x84043  sra         $t0, $t0, 1
    ctx->pc = 0x1e01b4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 1));
    // 0x1e01b8: 0xc077fac  jal         func_1DFEB0
    ctx->pc = 0x1E01B8u;
    SET_GPR_U32(ctx, 31, 0x1E01C0u);
    ctx->pc = 0x1E01BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E01B8u;
    // 0x1e01bc: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFEB0u, 0x1E01B8u, 0x1E01C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E01C0u;
label_1e01c0:
    // 0x1e01c0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1e01c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e01c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e01c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e01c8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1e01c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e01cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e01ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e01d0: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x1e01d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x1e01d4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1e01d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1e01d8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1e01d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1e01dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e01dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e01e0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e01e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e01e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e01e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e01e8: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x1e01e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x1e01ec: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x1e01ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e01f0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1e01f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1e01f4: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e01f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e01f8: 0xc078264  jal         func_1E0990
    ctx->pc = 0x1E01F8u;
    SET_GPR_U32(ctx, 31, 0x1E0200u);
    ctx->pc = 0x1E01FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E01F8u;
    // 0x1e01fc: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0990u, 0x1E01F8u, 0x1E0200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0200u;
label_1e0200:
    // 0x1e0200: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1e0200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e0204: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e0204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0208: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1e0208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e020c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e020cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0210: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x1e0210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x1e0214: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e0214u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0218: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e0218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e021c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e021cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0220: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e0220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e0224: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x1e0224u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e0228: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x1e0228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x1e022c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e022cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0230: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x1e0230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x1e0234: 0xc078264  jal         func_1E0990
    ctx->pc = 0x1E0234u;
    SET_GPR_U32(ctx, 31, 0x1E023Cu);
    ctx->pc = 0x1E0238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0234u;
    // 0x1e0238: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0990u, 0x1E0234u, 0x1E023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E023Cu;
label_1e023c:
    // 0x1e023c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1e023cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e0240: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e0240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0244: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1e0244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e0248: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e0248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e024c: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x1e024cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x1e0250: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1e0250u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1e0254: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1e0254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1e0258: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e0258u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e025c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e025cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e0260: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e0260u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0264: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x1e0264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x1e0268: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x1e0268u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e026c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1e026cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1e0270: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e0270u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0274: 0xc078264  jal         func_1E0990
    ctx->pc = 0x1E0274u;
    SET_GPR_U32(ctx, 31, 0x1E027Cu);
    ctx->pc = 0x1E0278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0274u;
    // 0x1e0278: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0990u, 0x1E0274u, 0x1E027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E027Cu;
label_1e027c:
    // 0x1e027c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1e027cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e0280: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e0280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0284: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x1e0284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1e0288: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e0288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e028c: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x1e028cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x1e0290: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e0290u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0294: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e0294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e0298: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e0298u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e029c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e029cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e02a0: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x1e02a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e02a4: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x1e02a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x1e02a8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e02a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e02ac: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x1E02ACu;
    {
        const bool branch_taken_0x1e02ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E02B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E02ACu;
        // 0x1e02b0: 0xafb30010  sw          $s3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e02ac) {
            ctx->pc = 0x1E04F8u;
            goto label_1e04f8;
        }
    }
    ctx->pc = 0x1E02B4u;
label_1e02b4:
    // 0x1e02b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e02b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e02b8: 0x24a52ee0  addiu       $a1, $a1, 0x2EE0
    ctx->pc = 0x1e02b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12000));
    // 0x1e02bc: 0xc077f9a  jal         func_1DFE68
    ctx->pc = 0x1E02BCu;
    SET_GPR_U32(ctx, 31, 0x1E02C4u);
    ctx->pc = 0x1E02C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E02BCu;
    // 0x1e02c0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE68u, 0x1E02BCu, 0x1E02C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E02C4u;
label_1e02c4:
    // 0x1e02c4: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x1E02C4u;
    {
        const bool branch_taken_0x1e02c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E02C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E02C4u;
        // 0x1e02c8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e02c4) {
            ctx->pc = 0x1E051Cu;
            goto label_1e051c;
        }
    }
    ctx->pc = 0x1E02CCu;
label_1e02cc:
    // 0x1e02cc: 0x8e2701d8  lw          $a3, 0x1D8($s1)
    ctx->pc = 0x1e02ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 472)));
    // 0x1e02d0: 0x8e2501e8  lw          $a1, 0x1E8($s1)
    ctx->pc = 0x1e02d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 488)));
    // 0x1e02d4: 0x2c570001  sltiu       $s7, $v0, 0x1
    ctx->pc = 0x1e02d4u;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e02d8: 0x8e2401dc  lw          $a0, 0x1DC($s1)
    ctx->pc = 0x1e02d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 476)));
    // 0x1e02dc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1e02dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e02e0: 0x8e2301ec  lw          $v1, 0x1EC($s1)
    ctx->pc = 0x1e02e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 492)));
    // 0x1e02e4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e02e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e02e8: 0x8e220160  lw          $v0, 0x160($s1)
    ctx->pc = 0x1e02e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x1e02ec: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x1e02ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x1e02f0: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x1e02f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
    // 0x1e02f4: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x1e02f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x1e02f8: 0x14460007  bne         $v0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E02F8u;
    {
        const bool branch_taken_0x1e02f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x1E02FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E02F8u;
        // 0x1e02fc: 0xafa3003c  sw          $v1, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e02f8) {
            ctx->pc = 0x1E0318u;
            goto label_1e0318;
        }
    }
    ctx->pc = 0x1E0300u;
    // 0x1e0300: 0x8e220130  lw          $v0, 0x130($s1)
    ctx->pc = 0x1e0300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
    // 0x1e0304: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E0304u;
    {
        const bool branch_taken_0x1e0304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0304u;
        // 0x1e0308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0304) {
            ctx->pc = 0x1E031Cu;
            goto label_1e031c;
        }
    }
    ctx->pc = 0x1E030Cu;
    // 0x1e030c: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x1e030cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1e0310: 0x2e21026  xor         $v0, $s7, $v0
    ctx->pc = 0x1e0310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 2));
    // 0x1e0314: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x1e0314u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1e0318:
    // 0x1e0318: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e0318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e031c:
    // 0x1e031c: 0x52820004  beql        $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E031Cu;
    {
        const bool branch_taken_0x1e031c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e031c) {
            ctx->pc = 0x1E0320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E031Cu;
            // 0x1e0320: 0x8fc20000  lw          $v0, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0330u;
            goto label_1e0330;
        }
    }
    ctx->pc = 0x1E0324u;
    // 0x1e0324: 0x15800011  bnez        $t4, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E0324u;
    {
        const bool branch_taken_0x1e0324 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0324u;
        // 0x1e0328: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0324) {
            ctx->pc = 0x1E036Cu;
            goto label_1e036c;
        }
    }
    ctx->pc = 0x1E032Cu;
    // 0x1e032c: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x1e032cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1e0330:
    // 0x1e0330: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x1e0330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1e0334: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x1e0334u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e0338: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e0338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e033c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x1e033cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e0340: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e0340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e0344: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x1e0344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x1e0348: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e0348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e034c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1e034cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1e0350: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x1e0350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x1e0354: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x1e0354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1e0358: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e0358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e035c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e035cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e0360: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e0360u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0364: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x1E0364u;
    {
        const bool branch_taken_0x1e0364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0364u;
        // 0x1e0368: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0364) {
            ctx->pc = 0x1E04ECu;
            goto label_1e04ec;
        }
    }
    ctx->pc = 0x1E036Cu;
label_1e036c:
    // 0x1e036c: 0x16820033  bne         $s4, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E036Cu;
    {
        const bool branch_taken_0x1e036c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E0370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E036Cu;
        // 0x1e0370: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e036c) {
            ctx->pc = 0x1E043Cu;
            goto label_1e043c;
        }
    }
    ctx->pc = 0x1E0374u;
    // 0x1e0374: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x1e0374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1e0378: 0x1328c0  sll         $a1, $s3, 3
    ctx->pc = 0x1e0378u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1e037c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1e037cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e0380: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x1e0380u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e0384: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1e0384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e0388: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e0388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e038c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1e038cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1e0390: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1e0390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1e0394: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1e0394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1e0398: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e0398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e039c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e039cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e03a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e03a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e03a4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1e03a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e03a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e03a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e03ac: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e03acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e03b0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e03b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e03b4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1e03b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1e03b8: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x1e03b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e03bc: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e03bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e03c0: 0xc078264  jal         func_1E0990
    ctx->pc = 0x1E03C0u;
    SET_GPR_U32(ctx, 31, 0x1E03C8u);
    ctx->pc = 0x1E03C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E03C0u;
    // 0x1e03c4: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0990u, 0x1E03C0u, 0x1E03C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E03C8u;
label_1e03c8:
    // 0x1e03c8: 0x8e220160  lw          $v0, 0x160($s1)
    ctx->pc = 0x1e03c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x1e03cc: 0x14540008  bne         $v0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E03CCu;
    {
        const bool branch_taken_0x1e03cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x1E03D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E03CCu;
        // 0x1e03d0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e03cc) {
            ctx->pc = 0x1E03F0u;
            goto label_1e03f0;
        }
    }
    ctx->pc = 0x1E03D4u;
    // 0x1e03d4: 0x8e220130  lw          $v0, 0x130($s1)
    ctx->pc = 0x1e03d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
    // 0x1e03d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E03D8u;
    {
        const bool branch_taken_0x1e03d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E03DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E03D8u;
        // 0x1e03dc: 0x8fc30008  lw          $v1, 0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e03d8) {
            ctx->pc = 0x1E03F4u;
            goto label_1e03f4;
        }
    }
    ctx->pc = 0x1E03E0u;
    // 0x1e03e0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1e03e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e03e4: 0x2e31026  xor         $v0, $s7, $v1
    ctx->pc = 0x1e03e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 3));
    // 0x1e03e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E03E8u;
    {
        const bool branch_taken_0x1e03e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E03ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E03E8u;
        // 0x1e03ec: 0x2980a  movz        $s3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e03e8) {
            ctx->pc = 0x1E03F4u;
            goto label_1e03f4;
        }
    }
    ctx->pc = 0x1E03F0u;
label_1e03f0:
    // 0x1e03f0: 0x8fc30008  lw          $v1, 0x8($fp)
    ctx->pc = 0x1e03f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1e03f4:
    // 0x1e03f4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1e03f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e03f8: 0x8e460010  lw          $a2, 0x10($s2)
    ctx->pc = 0x1e03f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1e03fc: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x1e03fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1e0400: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e0400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0404: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e0404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e0408: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e0408u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e040c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e040cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e0410: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x1e0410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1e0414: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1e0414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e0418: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x1e0418u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e041c: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x1e041cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x1e0420: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x1e0420u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e0424: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e0424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0428: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e0428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e042c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e042cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e0430: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e0430u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0434: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1E0434u;
    {
        const bool branch_taken_0x1e0434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0434u;
        // 0x1e0438: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0434) {
            ctx->pc = 0x1E04F8u;
            goto label_1e04f8;
        }
    }
    ctx->pc = 0x1E043Cu;
label_1e043c:
    // 0x1e043c: 0x16820032  bne         $s4, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1E043Cu;
    {
        const bool branch_taken_0x1e043c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E0440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E043Cu;
        // 0x1e0440: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e043c) {
            ctx->pc = 0x1E0508u;
            goto label_1e0508;
        }
    }
    ctx->pc = 0x1E0444u;
    // 0x1e0444: 0x8e220130  lw          $v0, 0x130($s1)
    ctx->pc = 0x1e0444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
    // 0x1e0448: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1e0448u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e044c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x1e044cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e0450: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x1e0450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0454: 0x8e480004  lw          $t0, 0x4($s2)
    ctx->pc = 0x1e0454u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e0458: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x1e0458u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x1e045c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e045cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0460: 0xc077fac  jal         func_1DFEB0
    ctx->pc = 0x1E0460u;
    SET_GPR_U32(ctx, 31, 0x1E0468u);
    ctx->pc = 0x1E0464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0460u;
    // 0x1e0464: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFEB0u, 0x1E0460u, 0x1E0468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0468u;
label_1e0468:
    // 0x1e0468: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x1e0468u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e046c: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x1e046cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x1e0470: 0x8e480004  lw          $t0, 0x4($s2)
    ctx->pc = 0x1e0470u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1e0474: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e0474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e0478: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1e0478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e047c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e047cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0480: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1e0480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e0484: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e0484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0488: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x1e0488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x1e048c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e048cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0490: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1e0490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1e0494: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e0494u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0498: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e0498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e049c: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x1e049cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e04a0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1e04a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1e04a4: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e04a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e04a8: 0xc078264  jal         func_1E0990
    ctx->pc = 0x1E04A8u;
    SET_GPR_U32(ctx, 31, 0x1E04B0u);
    ctx->pc = 0x1E04ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E04A8u;
    // 0x1e04ac: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0990u, 0x1E04A8u, 0x1E04B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E04B0u;
label_1e04b0:
    // 0x1e04b0: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x1e04b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1e04b4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1e04b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e04b8: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x1e04b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1e04bc: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x1e04bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e04c0: 0x77100b  movn        $v0, $v1, $s7
    ctx->pc = 0x1e04c0u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x1e04c4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1e04c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1e04c8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1e04c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e04cc: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x1e04ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x1e04d0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1e04d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e04d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e04d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e04d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e04d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e04dc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1e04dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1e04e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e04e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e04e4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e04e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e04e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e04e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e04ec:
    // 0x1e04ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e04ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e04f0: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x1e04f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e04f4: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e04f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e04f8:
    // 0x1e04f8: 0xc078264  jal         func_1E0990
    ctx->pc = 0x1E04F8u;
    SET_GPR_U32(ctx, 31, 0x1E0500u);
    ctx->pc = 0x1E04FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E04F8u;
    // 0x1e04fc: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0990u, 0x1E04F8u, 0x1E0500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0500u;
label_1e0500:
    // 0x1e0500: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E0500u;
    {
        const bool branch_taken_0x1e0500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0500u;
        // 0x1e0504: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0500) {
            ctx->pc = 0x1E051Cu;
            goto label_1e051c;
        }
    }
    ctx->pc = 0x1E0508u;
label_1e0508:
    // 0x1e0508: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e0508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e050c: 0x24a52f00  addiu       $a1, $a1, 0x2F00
    ctx->pc = 0x1e050cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12032));
    // 0x1e0510: 0xc077f9a  jal         func_1DFE68
    ctx->pc = 0x1E0510u;
    SET_GPR_U32(ctx, 31, 0x1E0518u);
    ctx->pc = 0x1E0514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0510u;
    // 0x1e0514: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE68u, 0x1E0510u, 0x1E0518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0518u;
label_1e0518:
    // 0x1e0518: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1e0518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e051c:
    // 0x1e051c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1e051cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1e0520:
    // 0x1e0520: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x1e0520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x1e0524: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x1E0524u;
    {
        const bool branch_taken_0x1e0524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0524u;
        // 0x1e0528: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0524) {
            ctx->pc = 0x1E070Cu;
            goto label_1e070c;
        }
    }
    ctx->pc = 0x1E052Cu;
    // 0x1e052c: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x1e052cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
    // 0x1e0530: 0x14620034  bne         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1E0530u;
    {
        const bool branch_taken_0x1e0530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E0534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0530u;
        // 0x1e0534: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0530) {
            ctx->pc = 0x1E0604u;
            goto label_1e0604;
        }
    }
    ctx->pc = 0x1E0538u;
    // 0x1e0538: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e0538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e053c: 0x1682000f  bne         $s4, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E053Cu;
    {
        const bool branch_taken_0x1e053c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E0540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E053Cu;
        // 0x1e0540: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e053c) {
            ctx->pc = 0x1E057Cu;
            goto label_1e057c;
        }
    }
    ctx->pc = 0x1E0544u;
    // 0x1e0544: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1e0544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1e0548: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e0548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e054c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x1e054cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1e0550: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e0550u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0554: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e0554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e0558: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x1e0558u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e055c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1e055cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1e0560: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e0560u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0564: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1e0564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1e0568: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e0568u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e056c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e056cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e0570: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e0570u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0574: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1E0574u;
    {
        const bool branch_taken_0x1e0574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0574u;
        // 0x1e0578: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0574) {
            ctx->pc = 0x1E05F4u;
            goto label_1e05f4;
        }
    }
    ctx->pc = 0x1E057Cu;
label_1e057c:
    // 0x1e057c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1e057cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1e0580: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e0580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0584: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x1e0584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1e0588: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e0588u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e058c: 0x8e2501cc  lw          $a1, 0x1CC($s1)
    ctx->pc = 0x1e058cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 460)));
    // 0x1e0590: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1e0590u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1e0594: 0x8fc60004  lw          $a2, 0x4($fp)
    ctx->pc = 0x1e0594u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1e0598: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e0598u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e059c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1e059cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1e05a0: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x1e05a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e05a4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e05a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e05a8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e05a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05ac: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x1e05acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x1e05b0: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x1e05b0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05b4: 0xc078264  jal         func_1E0990
    ctx->pc = 0x1E05B4u;
    SET_GPR_U32(ctx, 31, 0x1E05BCu);
    ctx->pc = 0x1E05B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E05B4u;
    // 0x1e05b8: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0990u, 0x1E05B4u, 0x1E05BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E05BCu;
label_1e05bc:
    // 0x1e05bc: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x1e05bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1e05c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e05c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05c4: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1e05c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1e05c8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e05c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05cc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1e05ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1e05d0: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x1e05d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x1e05d4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1e05d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1e05d8: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x1e05d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05dc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e05dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e05e0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e05e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e05e4: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1e05e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1e05e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e05e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05ec: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x1e05ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e05f0: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1e05f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1e05f4:
    // 0x1e05f4: 0xc078264  jal         func_1E0990
    ctx->pc = 0x1E05F4u;
    SET_GPR_U32(ctx, 31, 0x1E05FCu);
    ctx->pc = 0x1E05F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E05F4u;
    // 0x1e05f8: 0x8c8501cc  lw          $a1, 0x1CC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0990u, 0x1E05F4u, 0x1E05FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E05FCu;
label_1e05fc:
    // 0x1e05fc: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1E05FCu;
    {
        const bool branch_taken_0x1e05fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E05FCu;
        // 0x1e0600: 0xdfbf00e0  ld          $ra, 0xE0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e05fc) {
            ctx->pc = 0x1E0710u;
            goto label_1e0710;
        }
    }
    ctx->pc = 0x1E0604u;
label_1e0604:
    // 0x1e0604: 0x16820015  bne         $s4, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E0604u;
    {
        const bool branch_taken_0x1e0604 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E0608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0604u;
        // 0x1e0608: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0604) {
            ctx->pc = 0x1E065Cu;
            goto label_1e065c;
        }
    }
    ctx->pc = 0x1E060Cu;
    // 0x1e060c: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x1e060cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1e0610: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E0610u;
    {
        const bool branch_taken_0x1e0610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0610) {
            ctx->pc = 0x1E0614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0610u;
            // 0x1e0614: 0x8e2501dc  lw          $a1, 0x1DC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E061Cu;
            goto label_1e061c;
        }
    }
    ctx->pc = 0x1E0618u;
    // 0x1e0618: 0x8e2501ec  lw          $a1, 0x1EC($s1)
    ctx->pc = 0x1e0618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 492)));
label_1e061c:
    // 0x1e061c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1e061cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1e0620: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e0620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0624: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x1e0624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1e0628: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e0628u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e062c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e062cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e0630: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x1e0630u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0634: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1e0634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1e0638: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e0638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e063c: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1e063cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1e0640: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e0640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0644: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e0644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e0648: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e0648u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e064c: 0xc078264  jal         func_1E0990
    ctx->pc = 0x1E064Cu;
    SET_GPR_U32(ctx, 31, 0x1E0654u);
    ctx->pc = 0x1E0650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E064Cu;
    // 0x1e0650: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0990u, 0x1E064Cu, 0x1E0654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0654u;
label_1e0654:
    // 0x1e0654: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1E0654u;
    {
        const bool branch_taken_0x1e0654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0654u;
        // 0x1e0658: 0xdfbf00e0  ld          $ra, 0xE0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0654) {
            ctx->pc = 0x1E0710u;
            goto label_1e0710;
        }
    }
    ctx->pc = 0x1E065Cu;
label_1e065c:
    // 0x1e065c: 0x16820027  bne         $s4, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1E065Cu;
    {
        const bool branch_taken_0x1e065c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E0660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E065Cu;
        // 0x1e0660: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e065c) {
            ctx->pc = 0x1E06FCu;
            goto label_1e06fc;
        }
    }
    ctx->pc = 0x1E0664u;
    // 0x1e0664: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x1e0664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1e0668: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E0668u;
    {
        const bool branch_taken_0x1e0668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0668) {
            ctx->pc = 0x1E066Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0668u;
            // 0x1e066c: 0x8e2501dc  lw          $a1, 0x1DC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0674u;
            goto label_1e0674;
        }
    }
    ctx->pc = 0x1E0670u;
    // 0x1e0670: 0x8e2501ec  lw          $a1, 0x1EC($s1)
    ctx->pc = 0x1e0670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 492)));
label_1e0674:
    // 0x1e0674: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1e0674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1e0678: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e0678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e067c: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x1e067cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1e0680: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e0680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0684: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e0684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e0688: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e0688u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e068c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e068cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e0690: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e0690u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0694: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e0694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e0698: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x1e0698u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e069c: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1e069cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1e06a0: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e06a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e06a4: 0xc078264  jal         func_1E0990
    ctx->pc = 0x1E06A4u;
    SET_GPR_U32(ctx, 31, 0x1E06ACu);
    ctx->pc = 0x1E06A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E06A4u;
    // 0x1e06a8: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0990u, 0x1E06A4u, 0x1E06ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E06ACu;
label_1e06ac:
    // 0x1e06ac: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x1e06acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1e06b0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E06B0u;
    {
        const bool branch_taken_0x1e06b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e06b0) {
            ctx->pc = 0x1E06B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E06B0u;
            // 0x1e06b4: 0x8e2501dc  lw          $a1, 0x1DC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E06BCu;
            goto label_1e06bc;
        }
    }
    ctx->pc = 0x1E06B8u;
    // 0x1e06b8: 0x8e2501ec  lw          $a1, 0x1EC($s1)
    ctx->pc = 0x1e06b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 492)));
label_1e06bc:
    // 0x1e06bc: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x1e06bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1e06c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e06c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e06c4: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1e06c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1e06c8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1e06c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e06cc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e06ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e06d0: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x1e06d0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e06d4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1e06d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1e06d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e06d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e06dc: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1e06dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1e06e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e06e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e06e4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e06e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e06e8: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x1e06e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e06ec: 0xc078264  jal         func_1E0990
    ctx->pc = 0x1E06ECu;
    SET_GPR_U32(ctx, 31, 0x1E06F4u);
    ctx->pc = 0x1E06F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E06ECu;
    // 0x1e06f0: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0990u, 0x1E06ECu, 0x1E06F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E06F4u;
label_1e06f4:
    // 0x1e06f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E06F4u;
    {
        const bool branch_taken_0x1e06f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E06F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E06F4u;
        // 0x1e06f8: 0xdfbf00e0  ld          $ra, 0xE0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e06f4) {
            ctx->pc = 0x1E0710u;
            goto label_1e0710;
        }
    }
    ctx->pc = 0x1E06FCu;
label_1e06fc:
    // 0x1e06fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e06fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0700: 0x24a52f20  addiu       $a1, $a1, 0x2F20
    ctx->pc = 0x1e0700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12064));
    // 0x1e0704: 0xc077f9a  jal         func_1DFE68
    ctx->pc = 0x1E0704u;
    SET_GPR_U32(ctx, 31, 0x1E070Cu);
    ctx->pc = 0x1E0708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0704u;
    // 0x1e0708: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE68u, 0x1E0704u, 0x1E070Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E070Cu;
label_1e070c:
    // 0x1e070c: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x1e070cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_1e0710:
    // 0x1e0710: 0xdfbe00d0  ld          $fp, 0xD0($sp)
    ctx->pc = 0x1e0710u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1e0714: 0xdfb700c0  ld          $s7, 0xC0($sp)
    ctx->pc = 0x1e0714u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e0718: 0xdfb600b0  ld          $s6, 0xB0($sp)
    ctx->pc = 0x1e0718u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e071c: 0xdfb500a0  ld          $s5, 0xA0($sp)
    ctx->pc = 0x1e071cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e0720: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x1e0720u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e0724: 0xdfb30080  ld          $s3, 0x80($sp)
    ctx->pc = 0x1e0724u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e0728: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x1e0728u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e072c: 0xdfb10060  ld          $s1, 0x60($sp)
    ctx->pc = 0x1e072cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e0730: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x1e0730u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e0734: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0734u;
        // 0x1e0738: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E073Cu;
    // 0x1e073c: 0x0  nop
    ctx->pc = 0x1e073cu;
    // NOP
    ctx->pc = 0x1e0740u;
}

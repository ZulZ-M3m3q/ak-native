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

// Function: sub_001DE920
// Address: 0x1de920 - 0x1debb0
void sub_001DE920_0x1de920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE920_0x1de920");
#endif

    switch (ctx->pc) {
        case 0x1de994u: goto label_1de994;
        case 0x1de9bcu: goto label_1de9bc;
        case 0x1de9ccu: goto label_1de9cc;
        case 0x1dea08u: goto label_1dea08;
        case 0x1dea18u: goto label_1dea18;
        case 0x1dea20u: goto label_1dea20;
        case 0x1dea64u: goto label_1dea64;
        case 0x1dea78u: goto label_1dea78;
        case 0x1dea9cu: goto label_1dea9c;
        case 0x1deae0u: goto label_1deae0;
        case 0x1deaf0u: goto label_1deaf0;
        case 0x1deb18u: goto label_1deb18;
        case 0x1deb4cu: goto label_1deb4c;
        default: break;
    }

    ctx->pc = 0x1de920u;

    // 0x1de920: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1de920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1de924: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x1de924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x1de928: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x1de928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x1de92c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1de92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1de930: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1de930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1de934: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1de934u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de938: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1de938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1de93c: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1de93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1de940: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x1de940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x1de944: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x1de944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x1de948: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x1de948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x1de94c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1de94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1de950: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x1de950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x1de954: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1de954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x1de958: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1de958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1de95c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1de95cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de960: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x1de960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1de964: 0x8c8400ec  lw          $a0, 0xEC($a0)
    ctx->pc = 0x1de964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x1de968: 0x8cc50184  lw          $a1, 0x184($a2)
    ctx->pc = 0x1de968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 388)));
    // 0x1de96c: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x1de96cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1de970: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x1de970u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1de974: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1de974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1de978: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DE978u;
    {
        const bool branch_taken_0x1de978 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1DE97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE978u;
        // 0x1de97c: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de978) {
            ctx->pc = 0x1DE994u;
            goto label_1de994;
        }
    }
    ctx->pc = 0x1DE980u;
    // 0x1de980: 0x8cc400f4  lw          $a0, 0xF4($a2)
    ctx->pc = 0x1de980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 244)));
    // 0x1de984: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DE984u;
    {
        const bool branch_taken_0x1de984 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE984u;
        // 0x1de988: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de984) {
            ctx->pc = 0x1DE9CCu;
            goto label_1de9cc;
        }
    }
    ctx->pc = 0x1DE98Cu;
    // 0x1de98c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DE98Cu;
    {
        const bool branch_taken_0x1de98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE98Cu;
        // 0x1de990: 0x8ec20010  lw          $v0, 0x10($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de98c) {
            ctx->pc = 0x1DE9A0u;
            goto label_1de9a0;
        }
    }
    ctx->pc = 0x1DE994u;
label_1de994:
    // 0x1de994: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1de994u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de998: 0x8ce300f4  lw          $v1, 0xF4($a3)
    ctx->pc = 0x1de998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 244)));
    // 0x1de99c: 0x8ec20010  lw          $v0, 0x10($s6)
    ctx->pc = 0x1de99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
label_1de9a0:
    // 0x1de9a0: 0x24040180  addiu       $a0, $zero, 0x180
    ctx->pc = 0x1de9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x1de9a4: 0x44a818  mult        $s5, $v0, $a0
    ctx->pc = 0x1de9a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x1de9a8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DE9A8u;
    {
        const bool branch_taken_0x1de9a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9A8u;
        // 0x1de9ac: 0x15a103  sra         $s4, $s5, 4 (Delay Slot)
        SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de9a8) {
            ctx->pc = 0x1DE9BCu;
            goto label_1de9bc;
        }
    }
    ctx->pc = 0x1DE9B0u;
    // 0x1de9b0: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x1de9b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x1de9b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DE9B4u;
    {
        const bool branch_taken_0x1de9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9B4u;
        // 0x1de9b8: 0x44f018  mult        $fp, $v0, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 30, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de9b4) {
            ctx->pc = 0x1DE9C0u;
            goto label_1de9c0;
        }
    }
    ctx->pc = 0x1DE9BCu;
label_1de9bc:
    // 0x1de9bc: 0x2a0f02d  daddu       $fp, $s5, $zero
    ctx->pc = 0x1de9bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1de9c0:
    // 0x1de9c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1de9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de9c4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1DE9C4u;
    {
        const bool branch_taken_0x1de9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9C4u;
        // 0x1de9c8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de9c4) {
            ctx->pc = 0x1DE9F4u;
            goto label_1de9f4;
        }
    }
    ctx->pc = 0x1DE9CCu;
label_1de9cc:
    // 0x1de9cc: 0x8ec20010  lw          $v0, 0x10($s6)
    ctx->pc = 0x1de9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x1de9d0: 0x24050180  addiu       $a1, $zero, 0x180
    ctx->pc = 0x1de9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x1de9d4: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x1de9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1de9d8: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x1de9d8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x1de9dc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1de9dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1de9e0: 0x83f018  mult        $fp, $a0, $v1
    ctx->pc = 0x1de9e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 30, (int32_t)result); }
    // 0x1de9e4: 0x7045a818  mult1       $s5, $v0, $a1
    ctx->pc = 0x1de9e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x1de9e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1de9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1de9ec: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1de9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1de9f0: 0x15a103  sra         $s4, $s5, 4
    ctx->pc = 0x1de9f0u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 21), 4));
label_1de9f4:
    // 0x1de9f4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1de9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1de9f8: 0x10c00061  beqz        $a2, . + 4 + (0x61 << 2)
    ctx->pc = 0x1DE9F8u;
    {
        const bool branch_taken_0x1de9f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9F8u;
        // 0x1de9fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de9f8) {
            ctx->pc = 0x1DEB80u;
            goto label_1deb80;
        }
    }
    ctx->pc = 0x1DEA00u;
    // 0x1dea00: 0x8ec6000c  lw          $a2, 0xC($s6)
    ctx->pc = 0x1dea00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x1dea04: 0x0  nop
    ctx->pc = 0x1dea04u;
    // NOP
label_1dea08:
    // 0x1dea08: 0x8fb10008  lw          $s1, 0x8($sp)
    ctx->pc = 0x1dea08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dea0c: 0x18c0004f  blez        $a2, . + 4 + (0x4F << 2)
    ctx->pc = 0x1DEA0Cu;
    {
        const bool branch_taken_0x1dea0c = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x1DEA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEA0Cu;
        // 0x1dea10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dea0c) {
            ctx->pc = 0x1DEB4Cu;
            goto label_1deb4c;
        }
    }
    ctx->pc = 0x1DEA14u;
    // 0x1dea14: 0x24b70001  addiu       $s7, $a1, 0x1
    ctx->pc = 0x1dea14u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1dea18:
    // 0x1dea18: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1DEA18u;
    SET_GPR_U32(ctx, 31, 0x1DEA20u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1DEA18u, 0x1DEA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEA20u;
label_1dea20:
    // 0x1dea20: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1dea20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1dea24: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1dea24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1dea28: 0x3463d480  ori         $v1, $v1, 0xD480
    ctx->pc = 0x1dea28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54400);
    // 0x1dea2c: 0x34a5d410  ori         $a1, $a1, 0xD410
    ctx->pc = 0x1dea2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)54288);
    // 0x1dea30: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1dea30u;
    runtime->Store32(rdram, ctx, 0x1000D480u, GPR_U32(ctx, 0)); // MMIO: 0x1000d480
    // 0x1dea34: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1dea34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1dea38: 0xacb20000  sw          $s2, 0x0($a1)
    ctx->pc = 0x1dea38u;
    runtime->Store32(rdram, ctx, 0x1000D410u, GPR_U32(ctx, 18)); // MMIO: 0x1000d410
    // 0x1dea3c: 0x3484d420  ori         $a0, $a0, 0xD420
    ctx->pc = 0x1dea3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)54304);
    // 0x1dea40: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1dea40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1dea44: 0xac940000  sw          $s4, 0x0($a0)
    ctx->pc = 0x1dea44u;
    runtime->Store32(rdram, ctx, 0x1000D420u, GPR_U32(ctx, 20)); // MMIO: 0x1000d420
    // 0x1dea48: 0x34a5d400  ori         $a1, $a1, 0xD400
    ctx->pc = 0x1dea48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)54272);
    // 0x1dea4c: 0x24030101  addiu       $v1, $zero, 0x101
    ctx->pc = 0x1dea4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x1dea50: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1dea50u;
    runtime->Store32(rdram, ctx, 0x1000D400u, GPR_U32(ctx, 3)); // MMIO: 0x1000d400
    // 0x1dea54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DEA54u;
    {
        const bool branch_taken_0x1dea54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEA54u;
        // 0x1dea58: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dea54) {
            ctx->pc = 0x1DEA68u;
            goto label_1dea68;
        }
    }
    ctx->pc = 0x1DEA5Cu;
    // 0x1dea5c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1DEA5Cu;
    SET_GPR_U32(ctx, 31, 0x1DEA64u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1DEA5Cu, 0x1DEA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEA64u;
label_1dea64:
    // 0x1dea64: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1dea64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_1dea68:
    // 0x1dea68: 0x2559821  addu        $s3, $s2, $s5
    ctx->pc = 0x1dea68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x1dea6c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1dea6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1dea70: 0x23e9021  addu        $s2, $s1, $fp
    ctx->pc = 0x1dea70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
    // 0x1dea74: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x1dea74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
label_1dea78:
    // 0x1dea78: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1dea78u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x1000d400
    // 0x1dea7c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x1dea7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1dea80: 0x0  nop
    ctx->pc = 0x1dea80u;
    // NOP
    // 0x1dea84: 0x0  nop
    ctx->pc = 0x1dea84u;
    // NOP
    // 0x1dea88: 0x0  nop
    ctx->pc = 0x1dea88u;
    // NOP
    // 0x1dea8c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DEA8Cu;
    {
        const bool branch_taken_0x1dea8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dea8c) {
            ctx->pc = 0x1DEA78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dea78;
        }
    }
    ctx->pc = 0x1DEA94u;
    // 0x1dea94: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1DEA94u;
    SET_GPR_U32(ctx, 31, 0x1DEA9Cu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1DEA94u, 0x1DEA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEA9Cu;
label_1dea9c:
    // 0x1dea9c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1dea9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1deaa0: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1deaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1deaa4: 0x3463d080  ori         $v1, $v1, 0xD080
    ctx->pc = 0x1deaa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53376);
    // 0x1deaa8: 0x34a5d010  ori         $a1, $a1, 0xD010
    ctx->pc = 0x1deaa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)53264);
    // 0x1deaac: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1deaacu;
    runtime->Store32(rdram, ctx, 0x1000D080u, GPR_U32(ctx, 0)); // MMIO: 0x1000d080
    // 0x1deab0: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1deab0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1deab4: 0xacb10000  sw          $s1, 0x0($a1)
    ctx->pc = 0x1deab4u;
    runtime->Store32(rdram, ctx, 0x1000D010u, GPR_U32(ctx, 17)); // MMIO: 0x1000d010
    // 0x1deab8: 0x3484d020  ori         $a0, $a0, 0xD020
    ctx->pc = 0x1deab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)53280);
    // 0x1deabc: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1deabcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1deac0: 0xac940000  sw          $s4, 0x0($a0)
    ctx->pc = 0x1deac0u;
    runtime->Store32(rdram, ctx, 0x1000D020u, GPR_U32(ctx, 20)); // MMIO: 0x1000d020
    // 0x1deac4: 0x34a5d000  ori         $a1, $a1, 0xD000
    ctx->pc = 0x1deac4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)53248);
    // 0x1deac8: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1deac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1deacc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1deaccu;
    runtime->Store32(rdram, ctx, 0x1000D000u, GPR_U32(ctx, 3)); // MMIO: 0x1000d000
    // 0x1dead0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DEAD0u;
    {
        const bool branch_taken_0x1dead0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEAD0u;
        // 0x1dead4: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dead0) {
            ctx->pc = 0x1DEAE4u;
            goto label_1deae4;
        }
    }
    ctx->pc = 0x1DEAD8u;
    // 0x1dead8: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1DEAD8u;
    SET_GPR_U32(ctx, 31, 0x1DEAE0u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1DEAD8u, 0x1DEAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEAE0u;
label_1deae0:
    // 0x1deae0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1deae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_1deae4:
    // 0x1deae4: 0x8ec6000c  lw          $a2, 0xC($s6)
    ctx->pc = 0x1deae4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x1deae8: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x1deae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
    // 0x1deaec: 0x0  nop
    ctx->pc = 0x1deaecu;
    // NOP
label_1deaf0:
    // 0x1deaf0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1deaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x1000d000
    // 0x1deaf4: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x1deaf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1deaf8: 0x0  nop
    ctx->pc = 0x1deaf8u;
    // NOP
    // 0x1deafc: 0x0  nop
    ctx->pc = 0x1deafcu;
    // NOP
    // 0x1deb00: 0x0  nop
    ctx->pc = 0x1deb00u;
    // NOP
    // 0x1deb04: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DEB04u;
    {
        const bool branch_taken_0x1deb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1deb04) {
            ctx->pc = 0x1DEAF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1deaf0;
        }
    }
    ctx->pc = 0x1DEB0Cu;
    // 0x1deb0c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1deb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1deb10: 0x3463d020  ori         $v1, $v1, 0xD020
    ctx->pc = 0x1deb10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53280);
    // 0x1deb14: 0x0  nop
    ctx->pc = 0x1deb14u;
    // NOP
label_1deb18:
    // 0x1deb18: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1deb18u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x1000d020
    // 0x1deb1c: 0x0  nop
    ctx->pc = 0x1deb1cu;
    // NOP
    // 0x1deb20: 0x0  nop
    ctx->pc = 0x1deb20u;
    // NOP
    // 0x1deb24: 0x0  nop
    ctx->pc = 0x1deb24u;
    // NOP
    // 0x1deb28: 0x0  nop
    ctx->pc = 0x1deb28u;
    // NOP
    // 0x1deb2c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DEB2Cu;
    {
        const bool branch_taken_0x1deb2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1deb2c) {
            ctx->pc = 0x1DEB18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1deb18;
        }
    }
    ctx->pc = 0x1DEB34u;
    // 0x1deb34: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1deb34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deb38: 0x206102a  slt         $v0, $s0, $a2
    ctx->pc = 0x1deb38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1deb3c: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x1DEB3Cu;
    {
        const bool branch_taken_0x1deb3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DEB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEB3Cu;
        // 0x1deb40: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deb3c) {
            ctx->pc = 0x1DEA18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dea18;
        }
    }
    ctx->pc = 0x1DEB44u;
    // 0x1deb44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DEB44u;
    {
        const bool branch_taken_0x1deb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEB44u;
        // 0x1deb48: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deb44) {
            ctx->pc = 0x1DEB54u;
            goto label_1deb54;
        }
    }
    ctx->pc = 0x1DEB4Cu;
label_1deb4c:
    // 0x1deb4c: 0x24b70001  addiu       $s7, $a1, 0x1
    ctx->pc = 0x1deb4cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1deb50: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1deb50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1deb54:
    // 0x1deb54: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1deb54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deb58: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x1deb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1deb5c: 0x8ce200f8  lw          $v0, 0xF8($a3)
    ctx->pc = 0x1deb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 248)));
    // 0x1deb60: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1deb60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1deb64: 0xa7202a  slt         $a0, $a1, $a3
    ctx->pc = 0x1deb64u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1deb68: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1deb68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1deb6c: 0xe00013  mtlo        $a3
    ctx->pc = 0x1deb6cu;
    ctx->lo = GPR_U64(ctx, 7);
    // 0x1deb70: 0x70430000  madd        $zero, $v0, $v1
    ctx->pc = 0x1deb70u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x1deb74: 0x3812  mflo        $a3
    ctx->pc = 0x1deb74u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x1deb78: 0x1480ffa3  bnez        $a0, . + 4 + (-0x5D << 2)
    ctx->pc = 0x1DEB78u;
    {
        const bool branch_taken_0x1deb78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DEB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEB78u;
        // 0x1deb7c: 0xafa70008  sw          $a3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1deb78) {
            ctx->pc = 0x1DEA08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dea08;
        }
    }
    ctx->pc = 0x1DEB80u;
label_1deb80:
    // 0x1deb80: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1deb80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1deb84: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x1deb84u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1deb88: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x1deb88u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1deb8c: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x1deb8cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1deb90: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x1deb90u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1deb94: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1deb94u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1deb98: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1deb98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1deb9c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1deb9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1deba0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1deba0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1deba4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1deba4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1deba8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DEBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEBA8u;
        // 0x1debac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEBB0u;
}

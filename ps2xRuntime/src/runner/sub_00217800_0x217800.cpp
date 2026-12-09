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

// Function: sub_00217800
// Address: 0x217800 - 0x217a38
void sub_00217800_0x217800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217800_0x217800");
#endif

    switch (ctx->pc) {
        case 0x217824u: goto label_217824;
        case 0x2178a0u: goto label_2178a0;
        case 0x2178b0u: goto label_2178b0;
        case 0x2178c0u: goto label_2178c0;
        case 0x217910u: goto label_217910;
        case 0x217978u: goto label_217978;
        case 0x217998u: goto label_217998;
        case 0x2179a8u: goto label_2179a8;
        case 0x2179b8u: goto label_2179b8;
        case 0x2179e8u: goto label_2179e8;
        case 0x217a28u: goto label_217a28;
        default: break;
    }

    ctx->pc = 0x217800u;

    // 0x217800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x217800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x217804: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x217804u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x217808: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x217808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21780c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21780cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x217810: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x217810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x217814: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x217814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217818: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x217818u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x21781c: 0xc0474ce  jal         func_11D338
    ctx->pc = 0x21781Cu;
    SET_GPR_U32(ctx, 31, 0x217824u);
    ctx->pc = 0x217820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21781Cu;
    // 0x217820: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D338u, 0x21781Cu, 0x217824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217824u;
label_217824:
    // 0x217824: 0xae110038  sw          $s1, 0x38($s0)
    ctx->pc = 0x217824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 17));
    // 0x217828: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x217828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x21782c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x21782cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x217830: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x217830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217834: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x217834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x217838: 0x2406053c  addiu       $a2, $zero, 0x53C
    ctx->pc = 0x217838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x21783c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x21783cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x217840: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x217840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x217844: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x217844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x217848: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x217848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x21784c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x21784cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x217850: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x217850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x217854: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x217854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x217858: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x217858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x21785c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x21785cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x217860: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x217860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x217864: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x217864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x217868: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x217868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x21786c: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x21786cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x217870: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x217870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x217874: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x217874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x217878: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x217878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x21787c: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x21787cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x217880: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x217880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x217884: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x217884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x217888: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x217888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x21788c: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x21788cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
    // 0x217890: 0xa200006c  sb          $zero, 0x6C($s0)
    ctx->pc = 0x217890u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 0));
    // 0x217894: 0xae0000b0  sw          $zero, 0xB0($s0)
    ctx->pc = 0x217894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
    // 0x217898: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x217898u;
    SET_GPR_U32(ctx, 31, 0x2178A0u);
    ctx->pc = 0x21789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217898u;
    // 0x21789c: 0xae0000b4  sw          $zero, 0xB4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x217898u, 0x2178A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2178A0u;
label_2178a0:
    // 0x2178a0: 0x260405fc  addiu       $a0, $s0, 0x5FC
    ctx->pc = 0x2178a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1532));
    // 0x2178a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2178a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2178a8: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x2178A8u;
    SET_GPR_U32(ctx, 31, 0x2178B0u);
    ctx->pc = 0x2178ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2178A8u;
    // 0x2178ac: 0x2406053c  addiu       $a2, $zero, 0x53C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x2178A8u, 0x2178B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2178B0u;
label_2178b0:
    // 0x2178b0: 0x26040b38  addiu       $a0, $s0, 0xB38
    ctx->pc = 0x2178b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2872));
    // 0x2178b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2178b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2178b8: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x2178B8u;
    SET_GPR_U32(ctx, 31, 0x2178C0u);
    ctx->pc = 0x2178BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2178B8u;
    // 0x2178bc: 0x2406053c  addiu       $a2, $zero, 0x53C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x2178B8u, 0x2178C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2178C0u;
label_2178c0:
    // 0x2178c0: 0xa6110e28  sh          $s1, 0xE28($s0)
    ctx->pc = 0x2178c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 3624), (uint16_t)GPR_U32(ctx, 17));
    // 0x2178c4: 0x2604109c  addiu       $a0, $s0, 0x109C
    ctx->pc = 0x2178c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4252));
    // 0x2178c8: 0xa61103b0  sh          $s1, 0x3B0($s0)
    ctx->pc = 0x2178c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 944), (uint16_t)GPR_U32(ctx, 17));
    // 0x2178cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2178ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2178d0: 0xa61108ec  sh          $s1, 0x8EC($s0)
    ctx->pc = 0x2178d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2284), (uint16_t)GPR_U32(ctx, 17));
    // 0x2178d4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2178d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2178d8: 0xae001074  sw          $zero, 0x1074($s0)
    ctx->pc = 0x2178d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4212), GPR_U32(ctx, 0));
    // 0x2178dc: 0xae001078  sw          $zero, 0x1078($s0)
    ctx->pc = 0x2178dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4216), GPR_U32(ctx, 0));
    // 0x2178e0: 0xae00107c  sw          $zero, 0x107C($s0)
    ctx->pc = 0x2178e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4220), GPR_U32(ctx, 0));
    // 0x2178e4: 0xae001080  sw          $zero, 0x1080($s0)
    ctx->pc = 0x2178e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4224), GPR_U32(ctx, 0));
    // 0x2178e8: 0xa2001084  sb          $zero, 0x1084($s0)
    ctx->pc = 0x2178e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4228), (uint8_t)GPR_U32(ctx, 0));
    // 0x2178ec: 0xae001088  sw          $zero, 0x1088($s0)
    ctx->pc = 0x2178ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4232), GPR_U32(ctx, 0));
    // 0x2178f0: 0xae00108c  sw          $zero, 0x108C($s0)
    ctx->pc = 0x2178f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4236), GPR_U32(ctx, 0));
    // 0x2178f4: 0xae001090  sw          $zero, 0x1090($s0)
    ctx->pc = 0x2178f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4240), GPR_U32(ctx, 0));
    // 0x2178f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2178f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2178fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2178fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217900: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x217900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217904: 0x807ffb0  j           func_1FFEC0
    ctx->pc = 0x217904u;
    ctx->pc = 0x217908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217904u;
    // 0x217908: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    sub_001FFEC0_0x1ffec0(rdram, ctx, runtime); return;
    ctx->pc = 0x21790Cu;
    // 0x21790c: 0x0  nop
    ctx->pc = 0x21790cu;
    // NOP
label_217910:
    // 0x217910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x217910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x217914: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x217914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x217918: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x217918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21791c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x21791cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x217920: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x217920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x217924: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x217924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x217928: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x217928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21792c: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x21792Cu;
    {
        const bool branch_taken_0x21792c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x217930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21792Cu;
        // 0x217930: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21792c) {
            ctx->pc = 0x217950u;
            goto label_217950;
        }
    }
    ctx->pc = 0x217934u;
    // 0x217934: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x217934u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x217938: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x217938u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x21793c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x21793Cu;
    {
        const bool branch_taken_0x21793c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x21793c) {
            ctx->pc = 0x217950u;
            goto label_217950;
        }
    }
    ctx->pc = 0x217944u;
    // 0x217944: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x217944u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x217948: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x217948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    // 0x21794c: 0x1cf9021  addu        $s2, $t6, $t7
    ctx->pc = 0x21794cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_217950:
    // 0x217950: 0x1240002e  beqz        $s2, . + 4 + (0x2E << 2)
    ctx->pc = 0x217950u;
    {
        const bool branch_taken_0x217950 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x217954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217950u;
        // 0x217954: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217950) {
            ctx->pc = 0x217A0Cu;
            goto label_217a0c;
        }
    }
    ctx->pc = 0x217958u;
    // 0x217958: 0x8e4b0000  lw          $t3, 0x0($s2)
    ctx->pc = 0x217958u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x21795c: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x21795cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217960: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x217960u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217964: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x217964u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217968: 0x1960000e  blez        $t3, . + 4 + (0xE << 2)
    ctx->pc = 0x217968u;
    {
        const bool branch_taken_0x217968 = (GPR_S64(ctx, 11) <= 0);
        ctx->pc = 0x21796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217968u;
        // 0x21796c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217968) {
            ctx->pc = 0x2179A4u;
            goto label_2179a4;
        }
    }
    ctx->pc = 0x217970u;
    // 0x217970: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x217970u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217974: 0x240682d  daddu       $t5, $s2, $zero
    ctx->pc = 0x217974u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_217978:
    // 0x217978: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x217978u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x21797c: 0x15e5002a  bne         $t7, $a1, . + 4 + (0x2A << 2)
    ctx->pc = 0x21797Cu;
    {
        const bool branch_taken_0x21797c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x217980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21797Cu;
        // 0x217980: 0x117827  nor         $t7, $zero, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21797c) {
            ctx->pc = 0x217A28u;
            goto label_217a28;
        }
    }
    ctx->pc = 0x217984u;
    // 0x217984: 0x8dae0014  lw          $t6, 0x14($t5)
    ctx->pc = 0x217984u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x217988: 0x18f880a  movz        $s1, $t4, $t7
    ctx->pc = 0x217988u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 12));
    // 0x21798c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x21798cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x217990: 0x20e8021  addu        $s0, $s0, $t6
    ctx->pc = 0x217990u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x217994: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x217994u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_217998:
    // 0x217998: 0x18b782a  slt         $t7, $t4, $t3
    ctx->pc = 0x217998u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x21799c: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x21799Cu;
    {
        const bool branch_taken_0x21799c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2179A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21799Cu;
        // 0x2179a0: 0x25ad0020  addiu       $t5, $t5, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21799c) {
            ctx->pc = 0x217978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217978;
        }
    }
    ctx->pc = 0x2179A4u;
label_2179a4:
    // 0x2179a4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2179a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2179a8:
    // 0x2179a8: 0x122f0018  beq         $s1, $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x2179A8u;
    {
        const bool branch_taken_0x2179a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x2179ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2179A8u;
        // 0x2179ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2179a8) {
            ctx->pc = 0x217A0Cu;
            goto label_217a0c;
        }
    }
    ctx->pc = 0x2179B0u;
    // 0x2179b0: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x2179B0u;
    SET_GPR_U32(ctx, 31, 0x2179B8u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x2179B0u, 0x2179B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2179B8u;
label_2179b8:
    // 0x2179b8: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x2179b8u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2179bc: 0x2336021  addu        $t4, $s1, $s3
    ctx->pc = 0x2179bcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x2179c0: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2179C0u;
    {
        const bool branch_taken_0x2179c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2179c0) {
            ctx->pc = 0x2179C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2179C0u;
            // 0x2179c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2179C8u;
            goto label_2179c8;
        }
    }
    ctx->pc = 0x2179C8u;
label_2179c8:
    // 0x2179c8: 0x22c782a  slt         $t7, $s1, $t4
    ctx->pc = 0x2179c8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x2179cc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2179ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2179d0: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x2179D0u;
    {
        const bool branch_taken_0x2179d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2179D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2179D0u;
        // 0x2179d4: 0x8010  mfhi        $s0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2179d0) {
            ctx->pc = 0x217A08u;
            goto label_217a08;
        }
    }
    ctx->pc = 0x2179D8u;
    // 0x2179d8: 0x117940  sll         $t7, $s1, 5
    ctx->pc = 0x2179d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x2179dc: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x2179dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x2179e0: 0x25ed0014  addiu       $t5, $t7, 0x14
    ctx->pc = 0x2179e0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x2179e4: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x2179e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_2179e8:
    // 0x2179e8: 0x20e782a  slt         $t7, $s0, $t6
    ctx->pc = 0x2179e8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x2179ec: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x2179ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x2179f0: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x2179F0u;
    {
        const bool branch_taken_0x2179f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2179F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2179F0u;
        // 0x2179f4: 0x20e8023  subu        $s0, $s0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2179f0) {
            ctx->pc = 0x217A0Cu;
            goto label_217a0c;
        }
    }
    ctx->pc = 0x2179F8u;
    // 0x2179f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2179f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2179fc: 0x4c782a  slt         $t7, $v0, $t4
    ctx->pc = 0x2179fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x217a00: 0x55e0fff9  bnel        $t7, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x217A00u;
    {
        const bool branch_taken_0x217a00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x217a00) {
            ctx->pc = 0x217A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217A00u;
            // 0x217a04: 0x8dae0000  lw          $t6, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2179E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2179e8;
        }
    }
    ctx->pc = 0x217A08u;
label_217a08:
    // 0x217a08: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x217a08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_217a0c:
    // 0x217a0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x217a0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217a10: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x217a10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x217a14: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x217a14u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217a18: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x217a18u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x217a1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x217a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217a20: 0x3e00008  jr          $ra
    ctx->pc = 0x217A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A20u;
        // 0x217a24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217A28u;
label_217a28:
    // 0x217a28: 0x162affdf  bne         $s1, $t2, . + 4 + (-0x21 << 2)
    ctx->pc = 0x217A28u;
    {
        const bool branch_taken_0x217a28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 10));
        ctx->pc = 0x217A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A28u;
        // 0x217a2c: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a28) {
            ctx->pc = 0x2179A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2179a8;
        }
    }
    ctx->pc = 0x217A30u;
    // 0x217a30: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x217A30u;
    {
        const bool branch_taken_0x217a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A30u;
        // 0x217a34: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a30) {
            ctx->pc = 0x217998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217998;
        }
    }
    ctx->pc = 0x217A38u;
}

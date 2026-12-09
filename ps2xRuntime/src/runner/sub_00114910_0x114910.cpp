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

// Function: sub_00114910
// Address: 0x114910 - 0x1149d8
void sub_00114910_0x114910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114910_0x114910");
#endif

    switch (ctx->pc) {
        case 0x11494cu: goto label_11494c;
        case 0x114980u: goto label_114980;
        case 0x114984u: goto label_114984;
        case 0x11499cu: goto label_11499c;
        case 0x1149ccu: goto label_1149cc;
        default: break;
    }

    ctx->pc = 0x114910u;

    // 0x114910: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x114910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x114914: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x114914u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x114918: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x114918u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11491c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11491cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x114920: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x114920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x114924: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x114924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x114928: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x114928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x11492c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11492cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114930: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x114930u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x114934: 0x25f000c0  addiu       $s0, $t7, 0xC0
    ctx->pc = 0x114934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x114938: 0x920e01f0  lbu         $t6, 0x1F0($s0)
    ctx->pc = 0x114938u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 496)));
    // 0x11493c: 0x11c00023  beqz        $t6, . + 4 + (0x23 << 2)
    ctx->pc = 0x11493Cu;
    {
        const bool branch_taken_0x11493c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x114940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11493Cu;
        // 0x114940: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11493c) {
            ctx->pc = 0x1149CCu;
            goto label_1149cc;
        }
    }
    ctx->pc = 0x114944u;
    // 0x114944: 0xc044828  jal         func_1120A0
    ctx->pc = 0x114944u;
    SET_GPR_U32(ctx, 31, 0x11494Cu);
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x114944u, 0x11494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11494Cu;
label_11494c:
    // 0x11494c: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x11494Cu;
    {
        const bool branch_taken_0x11494c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11494c) {
            ctx->pc = 0x114950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11494Cu;
            // 0x114950: 0x920d04fc  lbu         $t5, 0x4FC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1276)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11499Cu;
            goto label_11499c;
        }
    }
    ctx->pc = 0x114954u;
    // 0x114954: 0x8e2e0044  lw          $t6, 0x44($s1)
    ctx->pc = 0x114954u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x114958: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x114958u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x11495c: 0x8e2d0040  lw          $t5, 0x40($s1)
    ctx->pc = 0x11495cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x114960: 0x1cf0018  mult        $zero, $t6, $t7
    ctx->pc = 0x114960u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114964: 0x8e2c000c  lw          $t4, 0xC($s1)
    ctx->pc = 0x114964u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x114968: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x114968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x11496c: 0x240e0078  addiu       $t6, $zero, 0x78
    ctx->pc = 0x11496cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114970: 0x724f0000  madd        $zero, $s2, $t7
    ctx->pc = 0x114970u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114974: 0x71ae6800  madd        $t5, $t5, $t6
    ctx->pc = 0x114974u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x114978: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x114978u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x11497c: 0x8daf03f8  lw          $t7, 0x3F8($t5)
    ctx->pc = 0x11497cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1016)));
label_114980:
    // 0x114980: 0xae0f0238  sw          $t7, 0x238($s0)
    ctx->pc = 0x114980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 15));
label_114984:
    // 0x114984: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x114984u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x114988: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x114988u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11498c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11498cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x114990: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x114990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x114994: 0x3e00008  jr          $ra
    ctx->pc = 0x114994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114994u;
        // 0x114998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11499Cu;
label_11499c:
    // 0x11499c: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x11499cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1149a0: 0x8e0c04ec  lw          $t4, 0x4EC($s0)
    ctx->pc = 0x1149a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1260)));
    // 0x1149a4: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x1149a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1149a8: 0x8e0e04f8  lw          $t6, 0x4F8($s0)
    ctx->pc = 0x1149a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1272)));
    // 0x1149ac: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1149acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1149b0: 0x8e2d0010  lw          $t5, 0x10($s1)
    ctx->pc = 0x1149b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1149b4: 0x718f0000  madd        $zero, $t4, $t7
    ctx->pc = 0x1149b4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x1149b8: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x1149b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1149bc: 0x71cf7000  madd        $t6, $t6, $t7
    ctx->pc = 0x1149bcu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1149c0: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1149c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1149c4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1149C4u;
    {
        const bool branch_taken_0x1149c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1149C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1149C4u;
        // 0x1149c8: 0x8dcf01b8  lw          $t7, 0x1B8($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1149c4) {
            ctx->pc = 0x114980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114980;
        }
    }
    ctx->pc = 0x1149CCu;
label_1149cc:
    // 0x1149cc: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1149CCu;
    {
        const bool branch_taken_0x1149cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1149D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1149CCu;
        // 0x1149d0: 0xae000238  sw          $zero, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1149cc) {
            ctx->pc = 0x114984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114984;
        }
    }
    ctx->pc = 0x1149D4u;
    // 0x1149d4: 0x0  nop
    ctx->pc = 0x1149d4u;
    // NOP
    ctx->pc = 0x1149d8u;
}

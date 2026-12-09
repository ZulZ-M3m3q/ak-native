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

// Function: sub_00119700
// Address: 0x119700 - 0x119808
void sub_00119700_0x119700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119700_0x119700");
#endif

    switch (ctx->pc) {
        case 0x119748u: goto label_119748;
        case 0x119754u: goto label_119754;
        case 0x119764u: goto label_119764;
        case 0x119774u: goto label_119774;
        case 0x1197bcu: goto label_1197bc;
        case 0x1197d0u: goto label_1197d0;
        case 0x119800u: goto label_119800;
        default: break;
    }

    ctx->pc = 0x119700u;

    // 0x119700: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x119700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x119704: 0xac800b4c  sw          $zero, 0xB4C($a0)
    ctx->pc = 0x119704u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2892), GPR_U32(ctx, 0));
    // 0x119708: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x119708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11970c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11970cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x119710: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x119710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x119714: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x119714u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119718: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x119718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11971c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11971cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x119720: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x119720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119724: 0xa08f0b50  sb          $t7, 0xB50($a0)
    ctx->pc = 0x119724u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2896), (uint8_t)GPR_U32(ctx, 15));
    // 0x119728: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x119728u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11972c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11972cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x119730: 0x24930b44  addiu       $s3, $a0, 0xB44
    ctx->pc = 0x119730u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 2884));
    // 0x119734: 0xac920b3c  sw          $s2, 0xB3C($a0)
    ctx->pc = 0x119734u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2876), GPR_U32(ctx, 18));
    // 0x119738: 0xac920b40  sw          $s2, 0xB40($a0)
    ctx->pc = 0x119738u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2880), GPR_U32(ctx, 18));
    // 0x11973c: 0xac920b44  sw          $s2, 0xB44($a0)
    ctx->pc = 0x11973cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2884), GPR_U32(ctx, 18));
    // 0x119740: 0xc0463f6  jal         func_118FD8
    ctx->pc = 0x119740u;
    SET_GPR_U32(ctx, 31, 0x119748u);
    ctx->pc = 0x119744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119740u;
    // 0x119744: 0xac920b48  sw          $s2, 0xB48($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 2888), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118FD8u, 0x119740u, 0x119748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119748u;
label_119748:
    // 0x119748: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x119748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11974c: 0xc046436  jal         func_1190D8
    ctx->pc = 0x11974Cu;
    SET_GPR_U32(ctx, 31, 0x119754u);
    ctx->pc = 0x119750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11974Cu;
    // 0x119750: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1190D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1190D8u, 0x11974Cu, 0x119754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119754u;
label_119754:
    // 0x119754: 0xae220b3c  sw          $v0, 0xB3C($s1)
    ctx->pc = 0x119754u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2876), GPR_U32(ctx, 2));
    // 0x119758: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x119758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11975c: 0xc0464f2  jal         func_1193C8
    ctx->pc = 0x11975Cu;
    SET_GPR_U32(ctx, 31, 0x119764u);
    ctx->pc = 0x119760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11975Cu;
    // 0x119760: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1193C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1193C8u, 0x11975Cu, 0x119764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119764u;
label_119764:
    // 0x119764: 0xae220b40  sw          $v0, 0xB40($s1)
    ctx->pc = 0x119764u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2880), GPR_U32(ctx, 2));
    // 0x119768: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x119768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11976c: 0xc046528  jal         func_1194A0
    ctx->pc = 0x11976Cu;
    SET_GPR_U32(ctx, 31, 0x119774u);
    ctx->pc = 0x119770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11976Cu;
    // 0x119770: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1194A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1194A0u, 0x11976Cu, 0x119774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119774u;
label_119774:
    // 0x119774: 0xae220b44  sw          $v0, 0xB44($s1)
    ctx->pc = 0x119774u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2884), GPR_U32(ctx, 2));
    // 0x119778: 0x8e2f0b3c  lw          $t7, 0xB3C($s1)
    ctx->pc = 0x119778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2876)));
    // 0x11977c: 0x55f20005  bnel        $t7, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x11977Cu;
    {
        const bool branch_taken_0x11977c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 18));
        if (branch_taken_0x11977c) {
            ctx->pc = 0x119780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11977Cu;
            // 0x119780: 0x8e2f0b40  lw          $t7, 0xB40($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2880)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119794u;
            goto label_119794;
        }
    }
    ctx->pc = 0x119784u;
    // 0x119784: 0x8e2f0020  lw          $t7, 0x20($s1)
    ctx->pc = 0x119784u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x119788: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x119788u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x11978c: 0xae2e0b3c  sw          $t6, 0xB3C($s1)
    ctx->pc = 0x11978cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2876), GPR_U32(ctx, 14));
    // 0x119790: 0x8e2f0b40  lw          $t7, 0xB40($s1)
    ctx->pc = 0x119790u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2880)));
label_119794:
    // 0x119794: 0x51f20001  beql        $t7, $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x119794u;
    {
        const bool branch_taken_0x119794 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        if (branch_taken_0x119794) {
            ctx->pc = 0x119798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119794u;
            // 0x119798: 0xae200b40  sw          $zero, 0xB40($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 2880), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11979Cu;
            goto label_11979c;
        }
    }
    ctx->pc = 0x11979Cu;
label_11979c:
    // 0x11979c: 0x8e2f0b44  lw          $t7, 0xB44($s1)
    ctx->pc = 0x11979cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2884)));
    // 0x1197a0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1197a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1197a4: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x1197a4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1197a8: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1197A8u;
    {
        const bool branch_taken_0x1197a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1197ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1197A8u;
        // 0x1197ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1197a8) {
            ctx->pc = 0x1197DCu;
            goto label_1197dc;
        }
    }
    ctx->pc = 0x1197B0u;
    // 0x1197b0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1197b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1197b4: 0xc085dac  jal         func_2176B0
    ctx->pc = 0x1197B4u;
    SET_GPR_U32(ctx, 31, 0x1197BCu);
    ctx->pc = 0x1197B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1197B4u;
    // 0x1197b8: 0x8e300b3c  lw          $s0, 0xB3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2876)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2176B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176B0u, 0x1197B4u, 0x1197BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1197BCu;
label_1197bc:
    // 0x1197bc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1197BCu;
    {
        const bool branch_taken_0x1197bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1197C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1197BCu;
        // 0x1197c0: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1197bc) {
            ctx->pc = 0x119800u;
            goto label_119800;
        }
    }
    ctx->pc = 0x1197C4u;
    // 0x1197c4: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x1197c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1197c8: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1197c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1197cc: 0x25e20008  addiu       $v0, $t7, 0x8
    ctx->pc = 0x1197ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_1197d0:
    // 0x1197d0: 0x8c4f0088  lw          $t7, 0x88($v0)
    ctx->pc = 0x1197d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x1197d4: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x1197d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x1197d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1197d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1197dc:
    // 0x1197dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1197dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1197e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1197e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1197e4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1197e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1197e8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1197e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1197ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1197ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1197f0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1197f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1197f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1197f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1197f8: 0x80448f0  j           func_1123C0
    ctx->pc = 0x1197F8u;
    ctx->pc = 0x1197FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1197F8u;
    // 0x1197fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1123C0u;
    sub_001123C0_0x1123c0(rdram, ctx, runtime); return;
    ctx->pc = 0x119800u;
label_119800:
    // 0x119800: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x119800u;
    {
        const bool branch_taken_0x119800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119800u;
        // 0x119804: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119800) {
            ctx->pc = 0x1197D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1197d0;
        }
    }
    ctx->pc = 0x119808u;
}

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

// Function: sub_001E7488
// Address: 0x1e7488 - 0x1e7788
void sub_001E7488_0x1e7488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7488_0x1e7488");
#endif

    switch (ctx->pc) {
        case 0x1e74e0u: goto label_1e74e0;
        case 0x1e752cu: goto label_1e752c;
        case 0x1e754cu: goto label_1e754c;
        case 0x1e7570u: goto label_1e7570;
        case 0x1e7578u: goto label_1e7578;
        case 0x1e75a0u: goto label_1e75a0;
        case 0x1e75fcu: goto label_1e75fc;
        case 0x1e7604u: goto label_1e7604;
        case 0x1e7654u: goto label_1e7654;
        case 0x1e765cu: goto label_1e765c;
        case 0x1e7670u: goto label_1e7670;
        case 0x1e7694u: goto label_1e7694;
        case 0x1e76e4u: goto label_1e76e4;
        case 0x1e76f4u: goto label_1e76f4;
        default: break;
    }

    ctx->pc = 0x1e7488u;

    // 0x1e7488: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1e7488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1e748c: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x1e748cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1e7490: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x1e7490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x1e7494: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x1e7494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x1e7498: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e7498u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e749c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1e749cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e74a0: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x1e74a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1e74a4: 0x72442018  mult1       $a0, $s2, $a0
    ctx->pc = 0x1e74a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e74a8: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x1e74a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e74ac: 0xffb30130  sd          $s3, 0x130($sp)
    ctx->pc = 0x1e74acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 19));
    // 0x1e74b0: 0x3c130045  lui         $s3, 0x45
    ctx->pc = 0x1e74b0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)69 << 16));
    // 0x1e74b4: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x1e74b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x1e74b8: 0xffb10110  sd          $s1, 0x110($sp)
    ctx->pc = 0x1e74b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 17));
    // 0x1e74bc: 0x26628010  addiu       $v0, $s3, -0x7FF0
    ctx->pc = 0x1e74bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294934544));
    // 0x1e74c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e74c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e74c4: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1e74c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e74c8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1e74c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e74cc: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1e74ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1e74d0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E74D0u;
    {
        const bool branch_taken_0x1e74d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E74D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E74D0u;
        // 0x1e74d4: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e74d0) {
            ctx->pc = 0x1E74E8u;
            goto label_1e74e8;
        }
    }
    ctx->pc = 0x1E74D8u;
    // 0x1e74d8: 0xc0829f0  jal         func_20A7C0
    ctx->pc = 0x1E74D8u;
    SET_GPR_U32(ctx, 31, 0x1E74E0u);
    ctx->pc = 0x20A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A7C0u, 0x1E74D8u, 0x1E74E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E74E0u;
label_1e74e0:
    // 0x1e74e0: 0x441001e  bgez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E74E0u;
    {
        const bool branch_taken_0x1e74e0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1E74E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E74E0u;
        // 0x1e74e4: 0x3c020034  lui         $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e74e0) {
            ctx->pc = 0x1E755Cu;
            goto label_1e755c;
        }
    }
    ctx->pc = 0x1E74E8u;
label_1e74e8:
    // 0x1e74e8: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x1e74e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1e74ec: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x1e74ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1e74f0: 0x2073818  mult        $a3, $s0, $a3
    ctx->pc = 0x1e74f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x1e74f4: 0x72431818  mult1       $v1, $s2, $v1
    ctx->pc = 0x1e74f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e74f8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x1e74f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e74fc: 0x26738010  addiu       $s3, $s3, -0x7FF0
    ctx->pc = 0x1e74fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294934544));
    // 0x1e7500: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e7500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7504: 0x2625001f  addiu       $a1, $s1, 0x1F
    ctx->pc = 0x1e7504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 31));
    // 0x1e7508: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1e7508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1e750c: 0xe39021  addu        $s2, $a3, $v1
    ctx->pc = 0x1e750cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1e7510: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x1e7510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1e7514: 0x2721821  addu        $v1, $s3, $s2
    ctx->pc = 0x1e7514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1e7518: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e7518u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e751c: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x1e751cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1e7520: 0xae260000  sw          $a2, 0x0($s1)
    ctx->pc = 0x1e7520u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
    // 0x1e7524: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1E7524u;
    SET_GPR_U32(ctx, 31, 0x1E752Cu);
    ctx->pc = 0x1E7528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7524u;
    // 0x1e7528: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1E7524u, 0x1E752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E752Cu;
label_1e752c:
    // 0x1e752c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1e752cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e7530: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x1e7530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x1e7534: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x1e7534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x1e7538: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1e7538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e753c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e753cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e7540: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e7540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7544: 0xc0829f8  jal         func_20A7E0
    ctx->pc = 0x1E7544u;
    SET_GPR_U32(ctx, 31, 0x1E754Cu);
    ctx->pc = 0x1E7548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7544u;
    // 0x1e7548: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A7E0u, 0x1E7544u, 0x1E754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E754Cu;
label_1e754c:
    // 0x1e754c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e754cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7550: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E7550u;
    {
        const bool branch_taken_0x1e7550 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7550u;
        // 0x1e7554: 0x2721821  addu        $v1, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7550) {
            ctx->pc = 0x1E7578u;
            goto label_1e7578;
        }
    }
    ctx->pc = 0x1E7558u;
    // 0x1e7558: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1e7558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
label_1e755c:
    // 0x1e755c: 0x8c43130c  lw          $v1, 0x130C($v0)
    ctx->pc = 0x1e755cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4876)));
    // 0x1e7560: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7560u;
    {
        const bool branch_taken_0x1e7560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7560u;
        // 0x1e7564: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7560) {
            ctx->pc = 0x1E7570u;
            goto label_1e7570;
        }
    }
    ctx->pc = 0x1E7568u;
    // 0x1e7568: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1E7568u;
    SET_GPR_U32(ctx, 31, 0x1E7570u);
    ctx->pc = 0x1E756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7568u;
    // 0x1e756c: 0x248435b0  addiu       $a0, $a0, 0x35B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1E7568u, 0x1E7570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7570u;
label_1e7570:
    // 0x1e7570: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7570u;
    {
        const bool branch_taken_0x1e7570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7570u;
        // 0x1e7574: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7570) {
            ctx->pc = 0x1E7580u;
            goto label_1e7580;
        }
    }
    ctx->pc = 0x1E7578u;
label_1e7578:
    // 0x1e7578: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e7578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e757c: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x1e757cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
label_1e7580:
    // 0x1e7580: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x1e7580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1e7584: 0xdfb30130  ld          $s3, 0x130($sp)
    ctx->pc = 0x1e7584u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1e7588: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x1e7588u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1e758c: 0xdfb10110  ld          $s1, 0x110($sp)
    ctx->pc = 0x1e758cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1e7590: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x1e7590u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1e7594: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7594u;
        // 0x1e7598: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E759Cu;
    // 0x1e759c: 0x0  nop
    ctx->pc = 0x1e759cu;
    // NOP
label_1e75a0:
    // 0x1e75a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e75a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1e75a4: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1e75a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1e75a8: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x1e75a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x1e75ac: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1e75acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e75b0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1e75b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1e75b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1e75b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e75b8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1e75b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1e75bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1e75bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e75c0: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x1e75c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x1e75c4: 0x3282003f  andi        $v0, $s4, 0x3F
    ctx->pc = 0x1e75c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)63);
    // 0x1e75c8: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x1e75c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x1e75cc: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x1e75ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x1e75d0: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x1e75d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x1e75d4: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1e75d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x1e75d8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E75D8u;
    {
        const bool branch_taken_0x1e75d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E75DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75D8u;
        // 0x1e75dc: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e75d8) {
            ctx->pc = 0x1E7604u;
            goto label_1e7604;
        }
    }
    ctx->pc = 0x1E75E0u;
    // 0x1e75e0: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1e75e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1e75e4: 0x8c43130c  lw          $v1, 0x130C($v0)
    ctx->pc = 0x1e75e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x34130Cu));
    // 0x1e75e8: 0x10600040  beqz        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1E75E8u;
    {
        const bool branch_taken_0x1e75e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E75ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75E8u;
        // 0x1e75ec: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e75e8) {
            ctx->pc = 0x1E76ECu;
            goto label_1e76ec;
        }
    }
    ctx->pc = 0x1E75F0u;
    // 0x1e75f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1e75f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e75f4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1E75F4u;
    SET_GPR_U32(ctx, 31, 0x1E75FCu);
    ctx->pc = 0x1E75F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E75F4u;
    // 0x1e75f8: 0x248435d0  addiu       $a0, $a0, 0x35D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1E75F4u, 0x1E75FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E75FCu;
label_1e75fc:
    // 0x1e75fc: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x1E75FCu;
    {
        const bool branch_taken_0x1e75fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E75FCu;
        // 0x1e7600: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e75fc) {
            ctx->pc = 0x1E7754u;
            goto label_1e7754;
        }
    }
    ctx->pc = 0x1E7604u;
label_1e7604:
    // 0x1e7604: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x1e7604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1e7608: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x1e7608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1e760c: 0x72631818  mult1       $v1, $s3, $v1
    ctx->pc = 0x1e760cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e7610: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x1e7610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e7614: 0x3c1e0045  lui         $fp, 0x45
    ctx->pc = 0x1e7614u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)69 << 16));
    // 0x1e7618: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e7618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e761c: 0x27c28010  addiu       $v0, $fp, -0x7FF0
    ctx->pc = 0x1e761cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294934544));
    // 0x1e7620: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1e7620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e7624: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1e7624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e7628: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1e7628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e762c: 0x1465000b  bne         $v1, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E762Cu;
    {
        const bool branch_taken_0x1e762c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1E7630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E762Cu;
        // 0x1e7630: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e762c) {
            ctx->pc = 0x1E765Cu;
            goto label_1e765c;
        }
    }
    ctx->pc = 0x1E7634u;
    // 0x1e7634: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1e7634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1e7638: 0x8c43130c  lw          $v1, 0x130C($v0)
    ctx->pc = 0x1e7638u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x34130Cu));
    // 0x1e763c: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1E763Cu;
    {
        const bool branch_taken_0x1e763c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E763Cu;
        // 0x1e7640: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e763c) {
            ctx->pc = 0x1E76ECu;
            goto label_1e76ec;
        }
    }
    ctx->pc = 0x1E7644u;
    // 0x1e7644: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1e7644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7648: 0x24843600  addiu       $a0, $a0, 0x3600
    ctx->pc = 0x1e7648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13824));
    // 0x1e764c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1E764Cu;
    SET_GPR_U32(ctx, 31, 0x1E7654u);
    ctx->pc = 0x1E7650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E764Cu;
    // 0x1e7650: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1E764Cu, 0x1E7654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7654u;
label_1e7654:
    // 0x1e7654: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1E7654u;
    {
        const bool branch_taken_0x1e7654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7654u;
        // 0x1e7658: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7654) {
            ctx->pc = 0x1E7754u;
            goto label_1e7754;
        }
    }
    ctx->pc = 0x1E765Cu;
label_1e765c:
    // 0x1e765c: 0x3c170045  lui         $s7, 0x45
    ctx->pc = 0x1e765cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)69 << 16));
    // 0x1e7660: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x1e7660u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e7664: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x1e7664u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e7668: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1e7668u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e766c: 0x0  nop
    ctx->pc = 0x1e766cu;
    // NOP
label_1e7670:
    // 0x1e7670: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x1e7670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x1e7674: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e7674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7678: 0xa2160070  sb          $s6, 0x70($s0)
    ctx->pc = 0x1e7678u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 22));
    // 0x1e767c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1e767cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e7680: 0xa2150071  sb          $s5, 0x71($s0)
    ctx->pc = 0x1e7680u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 113), (uint8_t)GPR_U32(ctx, 21));
    // 0x1e7684: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1e7684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e7688: 0xa2000067  sb          $zero, 0x67($s0)
    ctx->pc = 0x1e7688u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 103), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e768c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1E768Cu;
    SET_GPR_U32(ctx, 31, 0x1E7694u);
    ctx->pc = 0x1E7690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E768Cu;
    // 0x1e7690: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1E768Cu, 0x1E7694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7694u;
label_1e7694:
    // 0x1e7694: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x1e7694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x1e7698: 0x621fff5  bgez        $s1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1E7698u;
    {
        const bool branch_taken_0x1e7698 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1E769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7698u;
        // 0x1e769c: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7698) {
            ctx->pc = 0x1E7670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7670;
        }
    }
    ctx->pc = 0x1E76A0u;
    // 0x1e76a0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1e76a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e76a4: 0x26f08200  addiu       $s0, $s7, -0x7E00
    ctx->pc = 0x1e76a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294935040));
    // 0x1e76a8: 0xaef18200  sw          $s1, -0x7E00($s7)
    ctx->pc = 0x1e76a8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294935040), GPR_U32(ctx, 17));
    // 0x1e76ac: 0x3c040044  lui         $a0, 0x44
    ctx->pc = 0x1e76acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)68 << 16));
    // 0x1e76b0: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x1e76b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x1e76b4: 0x24847fc0  addiu       $a0, $a0, 0x7FC0
    ctx->pc = 0x1e76b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32704));
    // 0x1e76b8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x1e76b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x1e76bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e76bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e76c0: 0xae140010  sw          $s4, 0x10($s0)
    ctx->pc = 0x1e76c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 20));
    // 0x1e76c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e76c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e76c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1e76c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e76cc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e76ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1e76d0: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x1e76d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e76d4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1e76d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e76d8: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x1e76d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e76dc: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1E76DCu;
    SET_GPR_U32(ctx, 31, 0x1E76E4u);
    ctx->pc = 0x1E76E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E76DCu;
    // 0x1e76e0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1E76DCu, 0x1E76E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E76E4u;
label_1e76e4:
    // 0x1e76e4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E76E4u;
    {
        const bool branch_taken_0x1e76e4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1E76E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E76E4u;
        // 0x1e76e8: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e76e4) {
            ctx->pc = 0x1E76F4u;
            goto label_1e76f4;
        }
    }
    ctx->pc = 0x1E76ECu;
label_1e76ec:
    // 0x1e76ec: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1E76ECu;
    {
        const bool branch_taken_0x1e76ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E76F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E76ECu;
        // 0x1e76f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e76ec) {
            ctx->pc = 0x1E7754u;
            goto label_1e7754;
        }
    }
    ctx->pc = 0x1E76F4u;
label_1e76f4:
    // 0x1e76f4: 0x24070070  addiu       $a3, $zero, 0x70
    ctx->pc = 0x1e76f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1e76f8: 0x72673818  mult1       $a3, $s3, $a3
    ctx->pc = 0x1e76f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 7); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x1e76fc: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x1e76fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e7700: 0x3c020045  lui         $v0, 0x45
    ctx->pc = 0x1e7700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
    // 0x1e7704: 0x122940  sll         $a1, $s2, 5
    ctx->pc = 0x1e7704u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
    // 0x1e7708: 0x24428100  addiu       $v0, $v0, -0x7F00
    ctx->pc = 0x1e7708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934784));
    // 0x1e770c: 0x27c48010  addiu       $a0, $fp, -0x7FF0
    ctx->pc = 0x1e770cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294934544));
    // 0x1e7710: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1e7710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1e7714: 0x1331c0  sll         $a2, $s3, 7
    ctx->pc = 0x1e7714u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 7));
    // 0x1e7718: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1e7718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1e771c: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x1e771cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1e7720: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x1e7720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e7724: 0x8e080014  lw          $t0, 0x14($s0)
    ctx->pc = 0x1e7724u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1e7728: 0xac510010  sw          $s1, 0x10($v0)
    ctx->pc = 0x1e7728u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 17));
    // 0x1e772c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e772cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7730: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1e7730u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7734: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1e7734u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1e7738: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1e7738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e773c: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x1e773cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x1e7740: 0xace80008  sw          $t0, 0x8($a3)
    ctx->pc = 0x1e7740u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 8));
    // 0x1e7744: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1e7744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7748: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x1e7748u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
    // 0x1e774c: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x1e774cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x1e7750: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1e7750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1e7754:
    // 0x1e7754: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1e7754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e7758: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x1e7758u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e775c: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x1e775cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e7760: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x1e7760u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e7764: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x1e7764u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e7768: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1e7768u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e776c: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1e776cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e7770: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1e7770u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e7774: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1e7774u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e7778: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1e7778u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e777c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E777Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E777Cu;
        // 0x1e7780: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E777Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7784u;
    // 0x1e7784: 0x0  nop
    ctx->pc = 0x1e7784u;
    // NOP
    ctx->pc = 0x1e7788u;
}

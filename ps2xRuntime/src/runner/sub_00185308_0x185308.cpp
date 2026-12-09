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

// Function: sub_00185308
// Address: 0x185308 - 0x185428
void sub_00185308_0x185308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185308_0x185308");
#endif

    switch (ctx->pc) {
        case 0x1853b4u: goto label_1853b4;
        case 0x1853e4u: goto label_1853e4;
        case 0x185400u: goto label_185400;
        case 0x18541cu: goto label_18541c;
        default: break;
    }

    ctx->pc = 0x185308u;

    // 0x185308: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x185308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18530c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18530cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185310: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x185310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x185314: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x185314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x185318: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x185318u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18531c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18531cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x185320: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x185320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x185324: 0x2e2f0040  sltiu       $t7, $s1, 0x40
    ctx->pc = 0x185324u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x185328: 0x11e00036  beqz        $t7, . + 4 + (0x36 << 2)
    ctx->pc = 0x185328u;
    {
        const bool branch_taken_0x185328 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185328u;
        // 0x18532c: 0x3442001f  ori         $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185328) {
            ctx->pc = 0x185404u;
            goto label_185404;
        }
    }
    ctx->pc = 0x185330u;
    // 0x185330: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x185330u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x185334: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x185334u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x185338: 0x22e7018  mult        $t6, $s1, $t6
    ctx->pc = 0x185338u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x18533c: 0x25efa810  addiu       $t7, $t7, -0x57F0
    ctx->pc = 0x18533cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944784));
    // 0x185340: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x185340u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x185344: 0x8dcd000c  lw          $t5, 0xC($t6)
    ctx->pc = 0x185344u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x185348: 0x5a10004  bgez        $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x185348u;
    {
        const bool branch_taken_0x185348 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x18534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185348u;
        // 0x18534c: 0x8f8a9af0  lw          $t2, -0x6510($gp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185348) {
            ctx->pc = 0x18535Cu;
            goto label_18535c;
        }
    }
    ctx->pc = 0x185350u;
    // 0x185350: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185354: 0x1551002b  bne         $t2, $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x185354u;
    {
        const bool branch_taken_0x185354 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 17));
        ctx->pc = 0x185358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185354u;
        // 0x185358: 0x3442001d  ori         $v0, $v0, 0x1D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185354) {
            ctx->pc = 0x185404u;
            goto label_185404;
        }
    }
    ctx->pc = 0x18535Cu;
label_18535c:
    // 0x18535c: 0x240d000c  addiu       $t5, $zero, 0xC
    ctx->pc = 0x18535cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x185360: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x185360u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x185364: 0x22d6818  mult        $t5, $s1, $t5
    ctx->pc = 0x185364u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x185368: 0x25efa490  addiu       $t7, $t7, -0x5B70
    ctx->pc = 0x185368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x18536c: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x18536cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x185370: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x185370u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x185374: 0x116040  sll         $t4, $s1, 1
    ctx->pc = 0x185374u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x185378: 0x25cea790  addiu       $t6, $t6, -0x5870
    ctx->pc = 0x185378u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944656));
    // 0x18537c: 0x18e6021  addu        $t4, $t4, $t6
    ctx->pc = 0x18537cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x185380: 0x72295818  mult1       $t3, $s1, $t1
    ctx->pc = 0x185380u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 9); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x185384: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x185384u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x185388: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x185388u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18538c: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x18538cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
    // 0x185390: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x185390u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x185394: 0xa5800000  sh          $zero, 0x0($t4)
    ctx->pc = 0x185394u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x185398: 0x25eca810  addiu       $t4, $t7, -0x57F0
    ctx->pc = 0x185398u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944784));
    // 0x18539c: 0xadb20000  sw          $s2, 0x0($t5)
    ctx->pc = 0x18539cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 18));
    // 0x1853a0: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x1853a0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
    // 0x1853a4: 0x1551001d  bne         $t2, $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1853A4u;
    {
        const bool branch_taken_0x1853a4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 17));
        ctx->pc = 0x1853A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1853A4u;
        // 0x1853a8: 0x16c8021  addu        $s0, $t3, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1853a4) {
            ctx->pc = 0x18541Cu;
            goto label_18541c;
        }
    }
    ctx->pc = 0x1853ACu;
    // 0x1853ac: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x1853acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1853b0: 0xaf8e9af0  sw          $t6, -0x6510($gp)
    ctx->pc = 0x1853b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941424), GPR_U32(ctx, 14));
label_1853b4:
    // 0x1853b4: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x1853b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1853b8: 0x5a00004  bltz        $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1853B8u;
    {
        const bool branch_taken_0x1853b8 = (GPR_S64(ctx, 13) < 0);
        ctx->pc = 0x1853BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1853B8u;
        // 0x1853bc: 0x1a97818  mult        $t7, $t5, $t1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1853b8) {
            ctx->pc = 0x1853CCu;
            goto label_1853cc;
        }
    }
    ctx->pc = 0x1853C0u;
    // 0x1853c0: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1853c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1853c4: 0xadee0010  sw          $t6, 0x10($t7)
    ctx->pc = 0x1853c4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 14));
    // 0x1853c8: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x1853c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1853cc:
    // 0x1853cc: 0x5c00003  bltz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1853CCu;
    {
        const bool branch_taken_0x1853cc = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x1853D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1853CCu;
        // 0x1853d0: 0x1c97818  mult        $t7, $t6, $t1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1853cc) {
            ctx->pc = 0x1853DCu;
            goto label_1853dc;
        }
    }
    ctx->pc = 0x1853D4u;
    // 0x1853d4: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1853d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1853d8: 0xaded000c  sw          $t5, 0xC($t7)
    ctx->pc = 0x1853d8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 13));
label_1853dc:
    // 0x1853dc: 0xc0612c4  jal         func_184B10
    ctx->pc = 0x1853DCu;
    SET_GPR_U32(ctx, 31, 0x1853E4u);
    ctx->pc = 0x184B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B10u, 0x1853DCu, 0x1853E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1853E4u;
label_1853e4:
    // 0x1853e4: 0xae120010  sw          $s2, 0x10($s0)
    ctx->pc = 0x1853e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 18));
    // 0x1853e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1853e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1853ec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1853ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1853f0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1853f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1853f4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1853f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1853f8: 0xc061e18  jal         func_187860
    ctx->pc = 0x1853F8u;
    SET_GPR_U32(ctx, 31, 0x185400u);
    ctx->pc = 0x1853FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1853F8u;
    // 0x1853fc: 0xae12000c  sw          $s2, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187860u, 0x1853F8u, 0x185400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185400u;
label_185400:
    // 0x185400: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185400u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_185404:
    // 0x185404: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x185404u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185408: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x185408u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18540c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18540cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185410: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x185410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x185414: 0x3e00008  jr          $ra
    ctx->pc = 0x185414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185414u;
        // 0x185418: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18541Cu;
label_18541c:
    // 0x18541c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x18541Cu;
    {
        const bool branch_taken_0x18541c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18541Cu;
        // 0x185420: 0x8e0e0010  lw          $t6, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18541c) {
            ctx->pc = 0x1853B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1853b4;
        }
    }
    ctx->pc = 0x185424u;
    // 0x185424: 0x0  nop
    ctx->pc = 0x185424u;
    // NOP
    ctx->pc = 0x185428u;
}

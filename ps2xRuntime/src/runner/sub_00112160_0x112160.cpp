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

// Function: sub_00112160
// Address: 0x112160 - 0x1123c0
void sub_00112160_0x112160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112160_0x112160");
#endif

    switch (ctx->pc) {
        case 0x1121ccu: goto label_1121cc;
        case 0x1121e0u: goto label_1121e0;
        case 0x1121f0u: goto label_1121f0;
        case 0x112220u: goto label_112220;
        case 0x112228u: goto label_112228;
        case 0x112230u: goto label_112230;
        case 0x112278u: goto label_112278;
        case 0x11228cu: goto label_11228c;
        case 0x1122a0u: goto label_1122a0;
        case 0x1122b8u: goto label_1122b8;
        case 0x112320u: goto label_112320;
        case 0x112334u: goto label_112334;
        case 0x112344u: goto label_112344;
        case 0x112360u: goto label_112360;
        case 0x112368u: goto label_112368;
        case 0x112370u: goto label_112370;
        case 0x112378u: goto label_112378;
        case 0x112394u: goto label_112394;
        case 0x11239cu: goto label_11239c;
        case 0x1123a4u: goto label_1123a4;
        case 0x1123acu: goto label_1123ac;
        case 0x1123b4u: goto label_1123b4;
        default: break;
    }

    ctx->pc = 0x112160u;

    // 0x112160: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x112160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x112164: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x112164u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x112168: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x112168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11216c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11216cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x112170: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x112170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x112174: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x112174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112178: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x112178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11217c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11217cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x112180: 0x10cf0070  beq         $a2, $t7, . + 4 + (0x70 << 2)
    ctx->pc = 0x112180u;
    {
        const bool branch_taken_0x112180 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 15));
        ctx->pc = 0x112184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112180u;
        // 0x112184: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112180) {
            ctx->pc = 0x112344u;
            goto label_112344;
        }
    }
    ctx->pc = 0x112188u;
    // 0x112188: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x112188u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11218c: 0x38ad0002  xori        $t5, $a1, 0x2
    ctx->pc = 0x11218cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2);
    // 0x112190: 0x1cd800a  movz        $s0, $t6, $t5
    ctx->pc = 0x112190u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
    // 0x112194: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x112194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x112198: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x112198u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11219c: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x11219cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1121a0: 0x8dce0004  lw          $t6, 0x4($t6)
    ctx->pc = 0x1121a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1121a4: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x1121a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1121a8: 0x11c00082  beqz        $t6, . + 4 + (0x82 << 2)
    ctx->pc = 0x1121A8u;
    {
        const bool branch_taken_0x1121a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1121ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1121A8u;
        // 0x1121ac: 0x25f300c0  addiu       $s3, $t7, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1121a8) {
            ctx->pc = 0x1123B4u;
            goto label_1123b4;
        }
    }
    ctx->pc = 0x1121B0u;
    // 0x1121b0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1121b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1121b4: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1121b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1121b8: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1121B8u;
    {
        const bool branch_taken_0x1121b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1121b8) {
            ctx->pc = 0x1121BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1121B8u;
            // 0x1121bc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1121CCu;
            goto label_1121cc;
        }
    }
    ctx->pc = 0x1121C0u;
    // 0x1121c0: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1121c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1121c4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x1121c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
    // 0x1121c8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1121c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1121cc:
    // 0x1121cc: 0x11c00077  beqz        $t6, . + 4 + (0x77 << 2)
    ctx->pc = 0x1121CCu;
    {
        const bool branch_taken_0x1121cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1121D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1121CCu;
        // 0x1121d0: 0x240f005c  addiu       $t7, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1121cc) {
            ctx->pc = 0x1123ACu;
            goto label_1123ac;
        }
    }
    ctx->pc = 0x1121D4u;
    // 0x1121d4: 0xcf7818  mult        $t7, $a2, $t7
    ctx->pc = 0x1121d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1121d8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1121d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1121dc: 0x25f10004  addiu       $s1, $t7, 0x4
    ctx->pc = 0x1121dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1121e0:
    // 0x1121e0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1121e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1121e4: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x1121e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1121e8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1121E8u;
    SET_GPR_U32(ctx, 31, 0x1121F0u);
    ctx->pc = 0x1121ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1121E8u;
    // 0x1121ec: 0x248455c0  addiu       $a0, $a0, 0x55C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1121E8u, 0x1121F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1121F0u;
label_1121f0:
    // 0x1121f0: 0x926f0018  lbu         $t7, 0x18($s3)
    ctx->pc = 0x1121f0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1121f4: 0x55e0000a  bnel        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1121F4u;
    {
        const bool branch_taken_0x1121f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1121f4) {
            ctx->pc = 0x1121F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1121F4u;
            // 0x1121f8: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112220u;
            goto label_112220;
        }
    }
    ctx->pc = 0x1121FCu;
    // 0x1121fc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1121fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x112200: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112200u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112204: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x112204u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x112208: 0x248455f8  addiu       $a0, $a0, 0x55F8
    ctx->pc = 0x112208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22008));
    // 0x11220c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11220cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112210: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x112210u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x112214: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x112214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x112218: 0x80594ae  j           func_1652B8
    ctx->pc = 0x112218u;
    ctx->pc = 0x11221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112218u;
    // 0x11221c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x112220u;
label_112220:
    // 0x112220: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x112220u;
    SET_GPR_U32(ctx, 31, 0x112228u);
    ctx->pc = 0x112224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112220u;
    // 0x112224: 0x248455e8  addiu       $a0, $a0, 0x55E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x112220u, 0x112228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112228u;
label_112228:
    // 0x112228: 0xc044828  jal         func_1120A0
    ctx->pc = 0x112228u;
    SET_GPR_U32(ctx, 31, 0x112230u);
    ctx->pc = 0x11222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112228u;
    // 0x11222c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x112228u, 0x112230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112230u;
label_112230:
    // 0x112230: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x112230u;
    {
        const bool branch_taken_0x112230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x112230) {
            ctx->pc = 0x112234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112230u;
            // 0x112234: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112244u;
            goto label_112244;
        }
    }
    ctx->pc = 0x112238u;
    // 0x112238: 0x8e4f0040  lw          $t7, 0x40($s2)
    ctx->pc = 0x112238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x11223c: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x11223cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x112240: 0x20f8025  or          $s0, $s0, $t7
    ctx->pc = 0x112240u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 15));
label_112244:
    // 0x112244: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x112244u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x112248: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x112248u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x11224c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x11224cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x112250: 0x8dce0004  lw          $t6, 0x4($t6)
    ctx->pc = 0x112250u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x112254: 0x11c00053  beqz        $t6, . + 4 + (0x53 << 2)
    ctx->pc = 0x112254u;
    {
        const bool branch_taken_0x112254 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x112258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112254u;
        // 0x112258: 0x8df00014  lw          $s0, 0x14($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112254) {
            ctx->pc = 0x1123A4u;
            goto label_1123a4;
        }
    }
    ctx->pc = 0x11225Cu;
    // 0x11225c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11225cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x112260: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x112260u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x112264: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x112264u;
    {
        const bool branch_taken_0x112264 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x112264) {
            ctx->pc = 0x112268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112264u;
            // 0x112268: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112278u;
            goto label_112278;
        }
    }
    ctx->pc = 0x11226Cu;
    // 0x11226c: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x11226cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x112270: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x112270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x112274: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x112274u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_112278:
    // 0x112278: 0x11c00048  beqz        $t6, . + 4 + (0x48 << 2)
    ctx->pc = 0x112278u;
    {
        const bool branch_taken_0x112278 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112278u;
        // 0x11227c: 0x240f00a4  addiu       $t7, $zero, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112278) {
            ctx->pc = 0x11239Cu;
            goto label_11239c;
        }
    }
    ctx->pc = 0x112280u;
    // 0x112280: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x112280u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x112284: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x112284u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x112288: 0x25f10004  addiu       $s1, $t7, 0x4
    ctx->pc = 0x112288u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_11228c:
    // 0x11228c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x11228cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x112290: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x112290u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x112294: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x112294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112298: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x112298u;
    SET_GPR_U32(ctx, 31, 0x1122A0u);
    ctx->pc = 0x11229Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112298u;
    // 0x11229c: 0x24845618  addiu       $a0, $a0, 0x5618 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x112298u, 0x1122A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1122A0u;
label_1122a0:
    // 0x1122a0: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1122a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1122a4: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1122a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1122a8: 0x15cf0031  bne         $t6, $t7, . + 4 + (0x31 << 2)
    ctx->pc = 0x1122A8u;
    {
        const bool branch_taken_0x1122a8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1122ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1122A8u;
        // 0x1122ac: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1122a8) {
            ctx->pc = 0x112370u;
            goto label_112370;
        }
    }
    ctx->pc = 0x1122B0u;
    // 0x1122b0: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x1122B0u;
    SET_GPR_U32(ctx, 31, 0x1122B8u);
    ctx->pc = 0x1122B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1122B0u;
    // 0x1122b4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x1122B0u, 0x1122B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1122B8u;
label_1122b8:
    // 0x1122b8: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1122b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1122bc: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x1122bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1122c0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1122c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1122c4: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x1122c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x1122c8: 0x8dc40004  lw          $a0, 0x4($t6)
    ctx->pc = 0x1122c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1122cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1122ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1122d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1122d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1122d4: 0x25efa0a8  addiu       $t7, $t7, -0x5F58
    ctx->pc = 0x1122d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942888));
    // 0x1122d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1122d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1122dc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1122dcu;
    { uint32_t bits = FAST_READ32(0x37A0A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1122e0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1122e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1122e4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1122e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1122e8: 0x25efa0ac  addiu       $t7, $t7, -0x5F54
    ctx->pc = 0x1122e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942892));
    // 0x1122ec: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1122ecu;
    { uint32_t bits = FAST_READ32(0x37A0ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1122f0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1122f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1122f4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1122f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1122f8: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1122f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1122fc: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1122FCu;
    {
        const bool branch_taken_0x1122fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x112300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1122FCu;
        // 0x112300: 0x20f8021  addu        $s0, $s0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1122fc) {
            ctx->pc = 0x112368u;
            goto label_112368;
        }
    }
    ctx->pc = 0x112304u;
    // 0x112304: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x112304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x112308: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x112308u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11230c: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11230Cu;
    {
        const bool branch_taken_0x11230c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11230c) {
            ctx->pc = 0x112310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11230Cu;
            // 0x112310: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112320u;
            goto label_112320;
        }
    }
    ctx->pc = 0x112314u;
    // 0x112314: 0x8c8e010c  lw          $t6, 0x10C($a0)
    ctx->pc = 0x112314u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
    // 0x112318: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x112318u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x11231c: 0x1cf2021  addu        $a0, $t6, $t7
    ctx->pc = 0x11231cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_112320:
    // 0x112320: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x112320u;
    {
        const bool branch_taken_0x112320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x112324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112320u;
        // 0x112324: 0x240f00a4  addiu       $t7, $zero, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112320) {
            ctx->pc = 0x112360u;
            goto label_112360;
        }
    }
    ctx->pc = 0x112328u;
    // 0x112328: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x112328u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11232c: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x11232cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x112330: 0x25e40004  addiu       $a0, $t7, 0x4
    ctx->pc = 0x112330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_112334:
    // 0x112334: 0xae700010  sw          $s0, 0x10($s3)
    ctx->pc = 0x112334u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 16));
    // 0x112338: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x112338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11233c: 0xae6f0014  sw          $t7, 0x14($s3)
    ctx->pc = 0x11233cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 15));
    // 0x112340: 0xa2600018  sb          $zero, 0x18($s3)
    ctx->pc = 0x112340u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 24), (uint8_t)GPR_U32(ctx, 0));
label_112344:
    // 0x112344: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112344u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112348: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x112348u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11234c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11234cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112350: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x112350u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x112354: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x112354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x112358: 0x3e00008  jr          $ra
    ctx->pc = 0x112358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112358u;
        // 0x11235c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112360u;
label_112360:
    // 0x112360: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x112360u;
    {
        const bool branch_taken_0x112360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112360u;
        // 0x112364: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112360) {
            ctx->pc = 0x112334u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112334;
        }
    }
    ctx->pc = 0x112368u;
label_112368:
    // 0x112368: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x112368u;
    {
        const bool branch_taken_0x112368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112368u;
        // 0x11236c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112368) {
            ctx->pc = 0x112320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112320;
        }
    }
    ctx->pc = 0x112370u;
label_112370:
    // 0x112370: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x112370u;
    SET_GPR_U32(ctx, 31, 0x112378u);
    ctx->pc = 0x112374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112370u;
    // 0x112374: 0x24845650  addiu       $a0, $a0, 0x5650 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x112370u, 0x112378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112378u;
label_112378:
    // 0x112378: 0xae700010  sw          $s0, 0x10($s3)
    ctx->pc = 0x112378u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 16));
    // 0x11237c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11237cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x112380: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x112380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112384: 0x24845660  addiu       $a0, $a0, 0x5660
    ctx->pc = 0x112384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22112));
    // 0x112388: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x112388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11238c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11238Cu;
    SET_GPR_U32(ctx, 31, 0x112394u);
    ctx->pc = 0x112390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11238Cu;
    // 0x112390: 0xae660014  sw          $a2, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11238Cu, 0x112394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112394u;
label_112394:
    // 0x112394: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x112394u;
    {
        const bool branch_taken_0x112394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112394u;
        // 0x112398: 0xa2600018  sb          $zero, 0x18($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 24), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112394) {
            ctx->pc = 0x112344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112344;
        }
    }
    ctx->pc = 0x11239Cu;
label_11239c:
    // 0x11239c: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x11239Cu;
    {
        const bool branch_taken_0x11239c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1123A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11239Cu;
        // 0x1123a0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11239c) {
            ctx->pc = 0x11228Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11228c;
        }
    }
    ctx->pc = 0x1123A4u;
label_1123a4:
    // 0x1123a4: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1123A4u;
    {
        const bool branch_taken_0x1123a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1123A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1123A4u;
        // 0x1123a8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1123a4) {
            ctx->pc = 0x112278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112278;
        }
    }
    ctx->pc = 0x1123ACu;
label_1123ac:
    // 0x1123ac: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x1123ACu;
    {
        const bool branch_taken_0x1123ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1123B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1123ACu;
        // 0x1123b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1123ac) {
            ctx->pc = 0x1121E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1121e0;
        }
    }
    ctx->pc = 0x1123B4u;
label_1123b4:
    // 0x1123b4: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x1123B4u;
    {
        const bool branch_taken_0x1123b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1123B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1123B4u;
        // 0x1123b8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1123b4) {
            ctx->pc = 0x1121CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1121cc;
        }
    }
    ctx->pc = 0x1123BCu;
    // 0x1123bc: 0x0  nop
    ctx->pc = 0x1123bcu;
    // NOP
    ctx->pc = 0x1123c0u;
}

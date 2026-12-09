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

// Function: sub_001FB0A0
// Address: 0x1fb0a0 - 0x1fb328
void sub_001FB0A0_0x1fb0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB0A0_0x1fb0a0");
#endif

    switch (ctx->pc) {
        case 0x1fb0a0u: goto label_1fb0a0;
        case 0x1fb0a4u: goto label_1fb0a4;
        case 0x1fb0a8u: goto label_1fb0a8;
        case 0x1fb0acu: goto label_1fb0ac;
        case 0x1fb0b0u: goto label_1fb0b0;
        case 0x1fb0b4u: goto label_1fb0b4;
        case 0x1fb0b8u: goto label_1fb0b8;
        case 0x1fb0bcu: goto label_1fb0bc;
        case 0x1fb0c0u: goto label_1fb0c0;
        case 0x1fb0c4u: goto label_1fb0c4;
        case 0x1fb0c8u: goto label_1fb0c8;
        case 0x1fb0ccu: goto label_1fb0cc;
        case 0x1fb0d0u: goto label_1fb0d0;
        case 0x1fb0d4u: goto label_1fb0d4;
        case 0x1fb0d8u: goto label_1fb0d8;
        case 0x1fb0dcu: goto label_1fb0dc;
        case 0x1fb0e0u: goto label_1fb0e0;
        case 0x1fb0e4u: goto label_1fb0e4;
        case 0x1fb0e8u: goto label_1fb0e8;
        case 0x1fb0ecu: goto label_1fb0ec;
        case 0x1fb0f0u: goto label_1fb0f0;
        case 0x1fb0f4u: goto label_1fb0f4;
        case 0x1fb0f8u: goto label_1fb0f8;
        case 0x1fb0fcu: goto label_1fb0fc;
        case 0x1fb100u: goto label_1fb100;
        case 0x1fb104u: goto label_1fb104;
        case 0x1fb108u: goto label_1fb108;
        case 0x1fb10cu: goto label_1fb10c;
        case 0x1fb110u: goto label_1fb110;
        case 0x1fb114u: goto label_1fb114;
        case 0x1fb118u: goto label_1fb118;
        case 0x1fb11cu: goto label_1fb11c;
        case 0x1fb120u: goto label_1fb120;
        case 0x1fb124u: goto label_1fb124;
        case 0x1fb128u: goto label_1fb128;
        case 0x1fb12cu: goto label_1fb12c;
        case 0x1fb130u: goto label_1fb130;
        case 0x1fb134u: goto label_1fb134;
        case 0x1fb138u: goto label_1fb138;
        case 0x1fb13cu: goto label_1fb13c;
        case 0x1fb140u: goto label_1fb140;
        case 0x1fb144u: goto label_1fb144;
        case 0x1fb148u: goto label_1fb148;
        case 0x1fb14cu: goto label_1fb14c;
        case 0x1fb150u: goto label_1fb150;
        case 0x1fb154u: goto label_1fb154;
        case 0x1fb158u: goto label_1fb158;
        case 0x1fb15cu: goto label_1fb15c;
        case 0x1fb160u: goto label_1fb160;
        case 0x1fb164u: goto label_1fb164;
        case 0x1fb168u: goto label_1fb168;
        case 0x1fb16cu: goto label_1fb16c;
        case 0x1fb170u: goto label_1fb170;
        case 0x1fb174u: goto label_1fb174;
        case 0x1fb178u: goto label_1fb178;
        case 0x1fb17cu: goto label_1fb17c;
        case 0x1fb180u: goto label_1fb180;
        case 0x1fb184u: goto label_1fb184;
        case 0x1fb188u: goto label_1fb188;
        case 0x1fb18cu: goto label_1fb18c;
        case 0x1fb190u: goto label_1fb190;
        case 0x1fb194u: goto label_1fb194;
        case 0x1fb198u: goto label_1fb198;
        case 0x1fb19cu: goto label_1fb19c;
        case 0x1fb1a0u: goto label_1fb1a0;
        case 0x1fb1a4u: goto label_1fb1a4;
        case 0x1fb1a8u: goto label_1fb1a8;
        case 0x1fb1acu: goto label_1fb1ac;
        case 0x1fb1b0u: goto label_1fb1b0;
        case 0x1fb1b4u: goto label_1fb1b4;
        case 0x1fb1b8u: goto label_1fb1b8;
        case 0x1fb1bcu: goto label_1fb1bc;
        case 0x1fb1c0u: goto label_1fb1c0;
        case 0x1fb1c4u: goto label_1fb1c4;
        case 0x1fb1c8u: goto label_1fb1c8;
        case 0x1fb1ccu: goto label_1fb1cc;
        case 0x1fb1d0u: goto label_1fb1d0;
        case 0x1fb1d4u: goto label_1fb1d4;
        case 0x1fb1d8u: goto label_1fb1d8;
        case 0x1fb1dcu: goto label_1fb1dc;
        case 0x1fb1e0u: goto label_1fb1e0;
        case 0x1fb1e4u: goto label_1fb1e4;
        case 0x1fb1e8u: goto label_1fb1e8;
        case 0x1fb1ecu: goto label_1fb1ec;
        case 0x1fb1f0u: goto label_1fb1f0;
        case 0x1fb1f4u: goto label_1fb1f4;
        case 0x1fb1f8u: goto label_1fb1f8;
        case 0x1fb1fcu: goto label_1fb1fc;
        case 0x1fb200u: goto label_1fb200;
        case 0x1fb204u: goto label_1fb204;
        case 0x1fb208u: goto label_1fb208;
        case 0x1fb20cu: goto label_1fb20c;
        case 0x1fb210u: goto label_1fb210;
        case 0x1fb214u: goto label_1fb214;
        case 0x1fb218u: goto label_1fb218;
        case 0x1fb21cu: goto label_1fb21c;
        case 0x1fb220u: goto label_1fb220;
        case 0x1fb224u: goto label_1fb224;
        case 0x1fb228u: goto label_1fb228;
        case 0x1fb22cu: goto label_1fb22c;
        case 0x1fb230u: goto label_1fb230;
        case 0x1fb234u: goto label_1fb234;
        case 0x1fb238u: goto label_1fb238;
        case 0x1fb23cu: goto label_1fb23c;
        case 0x1fb240u: goto label_1fb240;
        case 0x1fb244u: goto label_1fb244;
        case 0x1fb248u: goto label_1fb248;
        case 0x1fb24cu: goto label_1fb24c;
        case 0x1fb250u: goto label_1fb250;
        case 0x1fb254u: goto label_1fb254;
        case 0x1fb258u: goto label_1fb258;
        case 0x1fb25cu: goto label_1fb25c;
        case 0x1fb260u: goto label_1fb260;
        case 0x1fb264u: goto label_1fb264;
        case 0x1fb268u: goto label_1fb268;
        case 0x1fb26cu: goto label_1fb26c;
        case 0x1fb270u: goto label_1fb270;
        case 0x1fb274u: goto label_1fb274;
        case 0x1fb278u: goto label_1fb278;
        case 0x1fb27cu: goto label_1fb27c;
        case 0x1fb280u: goto label_1fb280;
        case 0x1fb284u: goto label_1fb284;
        case 0x1fb288u: goto label_1fb288;
        case 0x1fb28cu: goto label_1fb28c;
        case 0x1fb290u: goto label_1fb290;
        case 0x1fb294u: goto label_1fb294;
        case 0x1fb298u: goto label_1fb298;
        case 0x1fb29cu: goto label_1fb29c;
        case 0x1fb2a0u: goto label_1fb2a0;
        case 0x1fb2a4u: goto label_1fb2a4;
        case 0x1fb2a8u: goto label_1fb2a8;
        case 0x1fb2acu: goto label_1fb2ac;
        case 0x1fb2b0u: goto label_1fb2b0;
        case 0x1fb2b4u: goto label_1fb2b4;
        case 0x1fb2b8u: goto label_1fb2b8;
        case 0x1fb2bcu: goto label_1fb2bc;
        case 0x1fb2c0u: goto label_1fb2c0;
        case 0x1fb2c4u: goto label_1fb2c4;
        case 0x1fb2c8u: goto label_1fb2c8;
        case 0x1fb2ccu: goto label_1fb2cc;
        case 0x1fb2d0u: goto label_1fb2d0;
        case 0x1fb2d4u: goto label_1fb2d4;
        case 0x1fb2d8u: goto label_1fb2d8;
        case 0x1fb2dcu: goto label_1fb2dc;
        case 0x1fb2e0u: goto label_1fb2e0;
        case 0x1fb2e4u: goto label_1fb2e4;
        case 0x1fb2e8u: goto label_1fb2e8;
        case 0x1fb2ecu: goto label_1fb2ec;
        case 0x1fb2f0u: goto label_1fb2f0;
        case 0x1fb2f4u: goto label_1fb2f4;
        case 0x1fb2f8u: goto label_1fb2f8;
        case 0x1fb2fcu: goto label_1fb2fc;
        case 0x1fb300u: goto label_1fb300;
        case 0x1fb304u: goto label_1fb304;
        case 0x1fb308u: goto label_1fb308;
        case 0x1fb30cu: goto label_1fb30c;
        case 0x1fb310u: goto label_1fb310;
        case 0x1fb314u: goto label_1fb314;
        case 0x1fb318u: goto label_1fb318;
        case 0x1fb31cu: goto label_1fb31c;
        case 0x1fb320u: goto label_1fb320;
        case 0x1fb324u: goto label_1fb324;
        default: break;
    }

    ctx->pc = 0x1fb0a0u;

label_1fb0a0:
    // 0x1fb0a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1fb0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1fb0a4:
    // 0x1fb0a4: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1fb0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
label_1fb0a8:
    // 0x1fb0a8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1fb0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1fb0ac:
    // 0x1fb0ac: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1fb0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1fb0b0:
    // 0x1fb0b0: 0x24de0008  addiu       $fp, $a2, 0x8
    ctx->pc = 0x1fb0b0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_1fb0b4:
    // 0x1fb0b4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1fb0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1fb0b8:
    // 0x1fb0b8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1fb0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_1fb0bc:
    // 0x1fb0bc: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1fb0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_1fb0c0:
    // 0x1fb0c0: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1fb0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_1fb0c4:
    // 0x1fb0c4: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1fb0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_1fb0c8:
    // 0x1fb0c8: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1fb0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
label_1fb0cc:
    // 0x1fb0cc: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1fb0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_1fb0d0:
    // 0x1fb0d0: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1fb0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_1fb0d4:
    // 0x1fb0d4: 0x8cd70004  lw          $s7, 0x4($a2)
    ctx->pc = 0x1fb0d4u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_1fb0d8:
    // 0x1fb0d8: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x1fb0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_1fb0dc:
    // 0x1fb0dc: 0x12e0002a  beqz        $s7, . + 4 + (0x2A << 2)
label_1fb0e0:
    if (ctx->pc == 0x1FB0E0u) {
        ctx->pc = 0x1FB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB0DCu;
        // 0x1fb0e0: 0xafb70008  sw          $s7, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB0E4u;
        goto label_1fb0e4;
    }
    ctx->pc = 0x1FB0DCu;
    {
        const bool branch_taken_0x1fb0dc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB0DCu;
        // 0x1fb0e0: 0xafb70008  sw          $s7, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb0dc) {
            ctx->pc = 0x1FB188u;
            goto label_1fb188;
        }
    }
    ctx->pc = 0x1FB0E4u;
label_1fb0e4:
    // 0x1fb0e4: 0x8fac0008  lw          $t4, 0x8($sp)
    ctx->pc = 0x1fb0e4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1fb0e8:
    // 0x1fb0e8: 0x2592ffff  addiu       $s2, $t4, -0x1
    ctx->pc = 0x1fb0e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
label_1fb0ec:
    // 0x1fb0ec: 0x129840  sll         $s3, $s2, 1
    ctx->pc = 0x1fb0ecu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_1fb0f0:
    // 0x1fb0f0: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x1fb0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_1fb0f4:
    // 0x1fb0f4: 0x266f0001  addiu       $t7, $s3, 0x1
    ctx->pc = 0x1fb0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1fb0f8:
    // 0x1fb0f8: 0x1f7782b  sltu        $t7, $t7, $s7
    ctx->pc = 0x1fb0f8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_1fb0fc:
    // 0x1fb0fc: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
label_1fb100:
    if (ctx->pc == 0x1FB100u) {
        ctx->pc = 0x1FB100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB0FCu;
        // 0x1fb100: 0x260702d  daddu       $t6, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB104u;
        goto label_1fb104;
    }
    ctx->pc = 0x1FB0FCu;
    {
        const bool branch_taken_0x1fb0fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB0FCu;
        // 0x1fb100: 0x260702d  daddu       $t6, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb0fc) {
            ctx->pc = 0x1FB17Cu;
            goto label_1fb17c;
        }
    }
    ctx->pc = 0x1FB104u;
label_1fb104:
    // 0x1fb104: 0x25d60002  addiu       $s6, $t6, 0x2
    ctx->pc = 0x1fb104u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
label_1fb108:
    // 0x1fb108: 0x2d7782b  sltu        $t7, $s6, $s7
    ctx->pc = 0x1fb108u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_1fb10c:
    // 0x1fb10c: 0x11e00083  beqz        $t7, . + 4 + (0x83 << 2)
label_1fb110:
    if (ctx->pc == 0x1FB110u) {
        ctx->pc = 0x1FB110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB10Cu;
        // 0x1fb110: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB114u;
        goto label_1fb114;
    }
    ctx->pc = 0x1FB10Cu;
    {
        const bool branch_taken_0x1fb10c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB10Cu;
        // 0x1fb110: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb10c) {
            ctx->pc = 0x1FB31Cu;
            goto label_1fb31c;
        }
    }
    ctx->pc = 0x1FB114u;
label_1fb114:
    // 0x1fb114: 0x1288c0  sll         $s1, $s2, 3
    ctx->pc = 0x1fb114u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_1fb118:
    // 0x1fb118: 0x23ea821  addu        $s5, $s1, $fp
    ctx->pc = 0x1fb118u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
label_1fb11c:
    // 0x1fb11c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x1fb11cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fb120:
    // 0x1fb120: 0x8ea50008  lw          $a1, 0x8($s5)
    ctx->pc = 0x1fb120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_1fb124:
    // 0x1fb124: 0x1c0f809  jalr        $t6
label_1fb128:
    if (ctx->pc == 0x1FB128u) {
        ctx->pc = 0x1FB128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB124u;
        // 0x1fb128: 0x8ea60004  lw          $a2, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB12Cu;
        goto label_1fb12c;
    }
    ctx->pc = 0x1FB124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1FB12Cu);
        ctx->pc = 0x1FB128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB124u;
        // 0x1fb128: 0x8ea60004  lw          $a2, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB124u, 0x1FB12Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FB12Cu;
label_1fb12c:
    // 0x1fb12c: 0x18400079  blez        $v0, . + 4 + (0x79 << 2)
label_1fb130:
    if (ctx->pc == 0x1FB130u) {
        ctx->pc = 0x1FB130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB12Cu;
        // 0x1fb130: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB134u;
        goto label_1fb134;
    }
    ctx->pc = 0x1FB12Cu;
    {
        const bool branch_taken_0x1fb12c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1FB130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB12Cu;
        // 0x1fb130: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb12c) {
            ctx->pc = 0x1FB314u;
            goto label_1fb314;
        }
    }
    ctx->pc = 0x1FB134u;
label_1fb134:
    // 0x1fb134: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x1fb134u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1fb138:
    // 0x1fb138: 0x8ea50008  lw          $a1, 0x8($s5)
    ctx->pc = 0x1fb138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_1fb13c:
    // 0x1fb13c: 0x21ea021  addu        $s4, $s0, $fp
    ctx->pc = 0x1fb13cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
label_1fb140:
    // 0x1fb140: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1fb140u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fb144:
    // 0x1fb144: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x1fb144u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1fb148:
    // 0x1fb148: 0x1e0f809  jalr        $t7
label_1fb14c:
    if (ctx->pc == 0x1FB14Cu) {
        ctx->pc = 0x1FB14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB148u;
        // 0x1fb14c: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB150u;
        goto label_1fb150;
    }
    ctx->pc = 0x1FB148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1FB150u);
        ctx->pc = 0x1FB14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB148u;
        // 0x1fb14c: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB148u, 0x1FB150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FB150u;
label_1fb150:
    // 0x1fb150: 0x58400062  blezl       $v0, . + 4 + (0x62 << 2)
label_1fb154:
    if (ctx->pc == 0x1FB154u) {
        ctx->pc = 0x1FB154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB150u;
        // 0x1fb154: 0x23e8821  addu        $s1, $s1, $fp (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB158u;
        goto label_1fb158;
    }
    ctx->pc = 0x1FB150u;
    {
        const bool branch_taken_0x1fb150 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1fb150) {
            ctx->pc = 0x1FB154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB150u;
            // 0x1fb154: 0x23e8821  addu        $s1, $s1, $fp (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB2DCu;
            goto label_1fb2dc;
        }
    }
    ctx->pc = 0x1FB158u;
label_1fb158:
    // 0x1fb158: 0x8e8e0000  lw          $t6, 0x0($s4)
    ctx->pc = 0x1fb158u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1fb15c:
    // 0x1fb15c: 0x8eaf0008  lw          $t7, 0x8($s5)
    ctx->pc = 0x1fb15cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_1fb160:
    // 0x1fb160: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x1fb160u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_1fb164:
    // 0x1fb164: 0xaeae0008  sw          $t6, 0x8($s5)
    ctx->pc = 0x1fb164u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 14));
label_1fb168:
    // 0x1fb168: 0x129840  sll         $s3, $s2, 1
    ctx->pc = 0x1fb168u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_1fb16c:
    // 0x1fb16c: 0x266f0001  addiu       $t7, $s3, 0x1
    ctx->pc = 0x1fb16cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1fb170:
    // 0x1fb170: 0x1f7782b  sltu        $t7, $t7, $s7
    ctx->pc = 0x1fb170u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_1fb174:
    // 0x1fb174: 0x15e0ffe3  bnez        $t7, . + 4 + (-0x1D << 2)
label_1fb178:
    if (ctx->pc == 0x1FB178u) {
        ctx->pc = 0x1FB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB174u;
        // 0x1fb178: 0x260702d  daddu       $t6, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB17Cu;
        goto label_1fb17c;
    }
    ctx->pc = 0x1FB174u;
    {
        const bool branch_taken_0x1fb174 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB174u;
        // 0x1fb178: 0x260702d  daddu       $t6, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb174) {
            ctx->pc = 0x1FB104u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb104;
        }
    }
    ctx->pc = 0x1FB17Cu;
label_1fb17c:
    // 0x1fb17c: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x1fb17cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1fb180:
    // 0x1fb180: 0x15c0ffd9  bnez        $t6, . + 4 + (-0x27 << 2)
label_1fb184:
    if (ctx->pc == 0x1FB184u) {
        ctx->pc = 0x1FB184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB180u;
        // 0x1fb184: 0x8fac0008  lw          $t4, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB188u;
        goto label_1fb188;
    }
    ctx->pc = 0x1FB180u;
    {
        const bool branch_taken_0x1fb180 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB180u;
        // 0x1fb184: 0x8fac0008  lw          $t4, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb180) {
            ctx->pc = 0x1FB0E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb0e8;
        }
    }
    ctx->pc = 0x1FB188u;
label_1fb188:
    // 0x1fb188: 0x2eef0002  sltiu       $t7, $s7, 0x2
    ctx->pc = 0x1fb188u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1fb18c:
    // 0x1fb18c: 0x55e00034  bnel        $t7, $zero, . + 4 + (0x34 << 2)
label_1fb190:
    if (ctx->pc == 0x1FB190u) {
        ctx->pc = 0x1FB190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB18Cu;
        // 0x1fb190: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB194u;
        goto label_1fb194;
    }
    ctx->pc = 0x1FB18Cu;
    {
        const bool branch_taken_0x1fb18c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb18c) {
            ctx->pc = 0x1FB190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB18Cu;
            // 0x1fb190: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB260u;
            goto label_1fb260;
        }
    }
    ctx->pc = 0x1FB194u;
label_1fb194:
    // 0x1fb194: 0x177880  sll         $t7, $s7, 2
    ctx->pc = 0x1fb194u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_1fb198:
    // 0x1fb198: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1fb198u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
label_1fb19c:
    // 0x1fb19c: 0xafaf000c  sw          $t7, 0xC($sp)
    ctx->pc = 0x1fb19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 15));
label_1fb1a0:
    // 0x1fb1a0: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x1fb1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1fb1a4:
    // 0x1fb1a4: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x1fb1a4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_1fb1a8:
    // 0x1fb1a8: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x1fb1a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1fb1ac:
    // 0x1fb1ac: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1fb1acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fb1b0:
    // 0x1fb1b0: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1fb1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
label_1fb1b4:
    // 0x1fb1b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1fb1b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fb1b8:
    // 0x1fb1b8: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1fb1b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1fb1bc:
    // 0x1fb1bc: 0xafaf000c  sw          $t7, 0xC($sp)
    ctx->pc = 0x1fb1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 15));
label_1fb1c0:
    // 0x1fb1c0: 0xafce0000  sw          $t6, 0x0($fp)
    ctx->pc = 0x1fb1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 14));
label_1fb1c4:
    // 0x1fb1c4: 0x197782b  sltu        $t7, $t4, $s7
    ctx->pc = 0x1fb1c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_1fb1c8:
    // 0x1fb1c8: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x1fb1c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1fb1cc:
    // 0x1fb1cc: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
label_1fb1d0:
    if (ctx->pc == 0x1FB1D0u) {
        ctx->pc = 0x1FB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1CCu;
        // 0x1fb1d0: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB1D4u;
        goto label_1fb1d4;
    }
    ctx->pc = 0x1FB1CCu;
    {
        const bool branch_taken_0x1fb1cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1CCu;
        // 0x1fb1d0: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb1cc) {
            ctx->pc = 0x1FB250u;
            goto label_1fb250;
        }
    }
    ctx->pc = 0x1FB1D4u;
label_1fb1d4:
    // 0x1fb1d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1fb1d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fb1d8:
    // 0x1fb1d8: 0x26760002  addiu       $s6, $s3, 0x2
    ctx->pc = 0x1fb1d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
label_1fb1dc:
    // 0x1fb1dc: 0x2d7782b  sltu        $t7, $s6, $s7
    ctx->pc = 0x1fb1dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_1fb1e0:
    // 0x1fb1e0: 0x11e0003a  beqz        $t7, . + 4 + (0x3A << 2)
label_1fb1e4:
    if (ctx->pc == 0x1FB1E4u) {
        ctx->pc = 0x1FB1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1E0u;
        // 0x1fb1e4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB1E8u;
        goto label_1fb1e8;
    }
    ctx->pc = 0x1FB1E0u;
    {
        const bool branch_taken_0x1fb1e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1E0u;
        // 0x1fb1e4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb1e0) {
            ctx->pc = 0x1FB2CCu;
            goto label_1fb2cc;
        }
    }
    ctx->pc = 0x1FB1E8u;
label_1fb1e8:
    // 0x1fb1e8: 0x1288c0  sll         $s1, $s2, 3
    ctx->pc = 0x1fb1e8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_1fb1ec:
    // 0x1fb1ec: 0x23ea821  addu        $s5, $s1, $fp
    ctx->pc = 0x1fb1ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
label_1fb1f0:
    // 0x1fb1f0: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1fb1f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fb1f4:
    // 0x1fb1f4: 0x8ea50008  lw          $a1, 0x8($s5)
    ctx->pc = 0x1fb1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_1fb1f8:
    // 0x1fb1f8: 0x1e0f809  jalr        $t7
label_1fb1fc:
    if (ctx->pc == 0x1FB1FCu) {
        ctx->pc = 0x1FB1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1F8u;
        // 0x1fb1fc: 0x8ea60004  lw          $a2, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB200u;
        goto label_1fb200;
    }
    ctx->pc = 0x1FB1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1FB200u);
        ctx->pc = 0x1FB1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB1F8u;
        // 0x1fb1fc: 0x8ea60004  lw          $a2, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB1F8u, 0x1FB200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FB200u;
label_1fb200:
    // 0x1fb200: 0x18400030  blez        $v0, . + 4 + (0x30 << 2)
label_1fb204:
    if (ctx->pc == 0x1FB204u) {
        ctx->pc = 0x1FB204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB200u;
        // 0x1fb204: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB208u;
        goto label_1fb208;
    }
    ctx->pc = 0x1FB200u;
    {
        const bool branch_taken_0x1fb200 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1FB204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB200u;
        // 0x1fb204: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb200) {
            ctx->pc = 0x1FB2C4u;
            goto label_1fb2c4;
        }
    }
    ctx->pc = 0x1FB208u;
label_1fb208:
    // 0x1fb208: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x1fb208u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1fb20c:
    // 0x1fb20c: 0x8ea50008  lw          $a1, 0x8($s5)
    ctx->pc = 0x1fb20cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_1fb210:
    // 0x1fb210: 0x21ea021  addu        $s4, $s0, $fp
    ctx->pc = 0x1fb210u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
label_1fb214:
    // 0x1fb214: 0x8fac0004  lw          $t4, 0x4($sp)
    ctx->pc = 0x1fb214u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fb218:
    // 0x1fb218: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x1fb218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1fb21c:
    // 0x1fb21c: 0x180f809  jalr        $t4
label_1fb220:
    if (ctx->pc == 0x1FB220u) {
        ctx->pc = 0x1FB220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB21Cu;
        // 0x1fb220: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB224u;
        goto label_1fb224;
    }
    ctx->pc = 0x1FB21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 12);
        SET_GPR_U32(ctx, 31, 0x1FB224u);
        ctx->pc = 0x1FB220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB21Cu;
        // 0x1fb220: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB21Cu, 0x1FB224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FB224u;
label_1fb224:
    // 0x1fb224: 0x5840001a  blezl       $v0, . + 4 + (0x1A << 2)
label_1fb228:
    if (ctx->pc == 0x1FB228u) {
        ctx->pc = 0x1FB228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB224u;
        // 0x1fb228: 0x23e8821  addu        $s1, $s1, $fp (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB22Cu;
        goto label_1fb22c;
    }
    ctx->pc = 0x1FB224u;
    {
        const bool branch_taken_0x1fb224 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1fb224) {
            ctx->pc = 0x1FB228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB224u;
            // 0x1fb228: 0x23e8821  addu        $s1, $s1, $fp (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB290u;
            goto label_1fb290;
        }
    }
    ctx->pc = 0x1FB22Cu;
label_1fb22c:
    // 0x1fb22c: 0x8e8e0000  lw          $t6, 0x0($s4)
    ctx->pc = 0x1fb22cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1fb230:
    // 0x1fb230: 0x8eaf0008  lw          $t7, 0x8($s5)
    ctx->pc = 0x1fb230u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_1fb234:
    // 0x1fb234: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x1fb234u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_1fb238:
    // 0x1fb238: 0xaeae0008  sw          $t6, 0x8($s5)
    ctx->pc = 0x1fb238u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 14));
label_1fb23c:
    // 0x1fb23c: 0x127040  sll         $t6, $s2, 1
    ctx->pc = 0x1fb23cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_1fb240:
    // 0x1fb240: 0x25cf0001  addiu       $t7, $t6, 0x1
    ctx->pc = 0x1fb240u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_1fb244:
    // 0x1fb244: 0x1f7782b  sltu        $t7, $t7, $s7
    ctx->pc = 0x1fb244u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_1fb248:
    // 0x1fb248: 0x15e0ffe3  bnez        $t7, . + 4 + (-0x1D << 2)
label_1fb24c:
    if (ctx->pc == 0x1FB24Cu) {
        ctx->pc = 0x1FB24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB248u;
        // 0x1fb24c: 0x1c0982d  daddu       $s3, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB250u;
        goto label_1fb250;
    }
    ctx->pc = 0x1FB248u;
    {
        const bool branch_taken_0x1fb248 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB248u;
        // 0x1fb24c: 0x1c0982d  daddu       $s3, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb248) {
            ctx->pc = 0x1FB1D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb1d8;
        }
    }
    ctx->pc = 0x1FB250u;
label_1fb250:
    // 0x1fb250: 0x2eef0002  sltiu       $t7, $s7, 0x2
    ctx->pc = 0x1fb250u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1fb254:
    // 0x1fb254: 0x11e0ffd3  beqz        $t7, . + 4 + (-0x2D << 2)
label_1fb258:
    if (ctx->pc == 0x1FB258u) {
        ctx->pc = 0x1FB258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB254u;
        // 0x1fb258: 0x8faf000c  lw          $t7, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB25Cu;
        goto label_1fb25c;
    }
    ctx->pc = 0x1FB254u;
    {
        const bool branch_taken_0x1fb254 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB254u;
        // 0x1fb258: 0x8faf000c  lw          $t7, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb254) {
            ctx->pc = 0x1FB1A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb1a4;
        }
    }
    ctx->pc = 0x1FB25Cu;
label_1fb25c:
    // 0x1fb25c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1fb25cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1fb260:
    // 0x1fb260: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1fb260u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1fb264:
    // 0x1fb264: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1fb264u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1fb268:
    // 0x1fb268: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1fb268u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1fb26c:
    // 0x1fb26c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1fb26cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1fb270:
    // 0x1fb270: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1fb270u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1fb274:
    // 0x1fb274: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1fb274u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1fb278:
    // 0x1fb278: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1fb278u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1fb27c:
    // 0x1fb27c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1fb27cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1fb280:
    // 0x1fb280: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1fb280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1fb284:
    // 0x1fb284: 0x3e00008  jr          $ra
label_1fb288:
    if (ctx->pc == 0x1FB288u) {
        ctx->pc = 0x1FB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB284u;
        // 0x1fb288: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB28Cu;
        goto label_1fb28c;
    }
    ctx->pc = 0x1FB284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB284u;
        // 0x1fb288: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB28Cu;
label_1fb28c:
    // 0x1fb28c: 0x23e8821  addu        $s1, $s1, $fp
    ctx->pc = 0x1fb28cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
label_1fb290:
    // 0x1fb290: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1fb290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1fb294:
    // 0x1fb294: 0x21e8021  addu        $s0, $s0, $fp
    ctx->pc = 0x1fb294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
label_1fb298:
    // 0x1fb298: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1fb298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1fb29c:
    // 0x1fb29c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x1fb29cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fb2a0:
    // 0x1fb2a0: 0x1c0f809  jalr        $t6
label_1fb2a4:
    if (ctx->pc == 0x1FB2A4u) {
        ctx->pc = 0x1FB2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2A0u;
        // 0x1fb2a4: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB2A8u;
        goto label_1fb2a8;
    }
    ctx->pc = 0x1FB2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1FB2A8u);
        ctx->pc = 0x1FB2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2A0u;
        // 0x1fb2a4: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB2A0u, 0x1FB2A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FB2A8u;
label_1fb2a8:
    // 0x1fb2a8: 0x1840ffe9  blez        $v0, . + 4 + (-0x17 << 2)
label_1fb2ac:
    if (ctx->pc == 0x1FB2ACu) {
        ctx->pc = 0x1FB2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2A8u;
        // 0x1fb2ac: 0x26720001  addiu       $s2, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB2B0u;
        goto label_1fb2b0;
    }
    ctx->pc = 0x1FB2A8u;
    {
        const bool branch_taken_0x1fb2a8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1FB2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2A8u;
        // 0x1fb2ac: 0x26720001  addiu       $s2, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb2a8) {
            ctx->pc = 0x1FB250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb250;
        }
    }
    ctx->pc = 0x1FB2B0u;
label_1fb2b0:
    // 0x1fb2b0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1fb2b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fb2b4:
    // 0x1fb2b4: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1fb2b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1fb2b8:
    // 0x1fb2b8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1fb2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1fb2bc:
    // 0x1fb2bc: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_1fb2c0:
    if (ctx->pc == 0x1FB2C0u) {
        ctx->pc = 0x1FB2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2BCu;
        // 0x1fb2c0: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB2C4u;
        goto label_1fb2c4;
    }
    ctx->pc = 0x1FB2BCu;
    {
        const bool branch_taken_0x1fb2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2BCu;
        // 0x1fb2c0: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb2bc) {
            ctx->pc = 0x1FB23Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb23c;
        }
    }
    ctx->pc = 0x1FB2C4u;
label_1fb2c4:
    // 0x1fb2c4: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_1fb2c8:
    if (ctx->pc == 0x1FB2C8u) {
        ctx->pc = 0x1FB2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2C4u;
        // 0x1fb2c8: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB2CCu;
        goto label_1fb2cc;
    }
    ctx->pc = 0x1FB2C4u;
    {
        const bool branch_taken_0x1fb2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2C4u;
        // 0x1fb2c8: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb2c4) {
            ctx->pc = 0x1FB28Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb28c;
        }
    }
    ctx->pc = 0x1FB2CCu;
label_1fb2cc:
    // 0x1fb2cc: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x1fb2ccu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1fb2d0:
    // 0x1fb2d0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
label_1fb2d4:
    if (ctx->pc == 0x1FB2D4u) {
        ctx->pc = 0x1FB2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2D0u;
        // 0x1fb2d4: 0x1288c0  sll         $s1, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB2D8u;
        goto label_1fb2d8;
    }
    ctx->pc = 0x1FB2D0u;
    {
        const bool branch_taken_0x1fb2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2D0u;
        // 0x1fb2d4: 0x1288c0  sll         $s1, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb2d0) {
            ctx->pc = 0x1FB28Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb28c;
        }
    }
    ctx->pc = 0x1FB2D8u;
label_1fb2d8:
    // 0x1fb2d8: 0x23e8821  addu        $s1, $s1, $fp
    ctx->pc = 0x1fb2d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
label_1fb2dc:
    // 0x1fb2dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1fb2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1fb2e0:
    // 0x1fb2e0: 0x21e8021  addu        $s0, $s0, $fp
    ctx->pc = 0x1fb2e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
label_1fb2e4:
    // 0x1fb2e4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1fb2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1fb2e8:
    // 0x1fb2e8: 0x8fac0004  lw          $t4, 0x4($sp)
    ctx->pc = 0x1fb2e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fb2ec:
    // 0x1fb2ec: 0x180f809  jalr        $t4
label_1fb2f0:
    if (ctx->pc == 0x1FB2F0u) {
        ctx->pc = 0x1FB2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2ECu;
        // 0x1fb2f0: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB2F4u;
        goto label_1fb2f4;
    }
    ctx->pc = 0x1FB2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 12);
        SET_GPR_U32(ctx, 31, 0x1FB2F4u);
        ctx->pc = 0x1FB2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2ECu;
        // 0x1fb2f0: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB2ECu, 0x1FB2F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FB2F4u;
label_1fb2f4:
    // 0x1fb2f4: 0x5840ffa2  blezl       $v0, . + 4 + (-0x5E << 2)
label_1fb2f8:
    if (ctx->pc == 0x1FB2F8u) {
        ctx->pc = 0x1FB2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB2F4u;
        // 0x1fb2f8: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB2FCu;
        goto label_1fb2fc;
    }
    ctx->pc = 0x1FB2F4u;
    {
        const bool branch_taken_0x1fb2f4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1fb2f4) {
            ctx->pc = 0x1FB2F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB2F4u;
            // 0x1fb2f8: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb180;
        }
    }
    ctx->pc = 0x1FB2FCu;
label_1fb2fc:
    // 0x1fb2fc: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1fb2fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fb300:
    // 0x1fb300: 0x26720001  addiu       $s2, $s3, 0x1
    ctx->pc = 0x1fb300u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1fb304:
    // 0x1fb304: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1fb304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1fb308:
    // 0x1fb308: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1fb308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1fb30c:
    // 0x1fb30c: 0x1000ff96  b           . + 4 + (-0x6A << 2)
label_1fb310:
    if (ctx->pc == 0x1FB310u) {
        ctx->pc = 0x1FB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB30Cu;
        // 0x1fb310: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB314u;
        goto label_1fb314;
    }
    ctx->pc = 0x1FB30Cu;
    {
        const bool branch_taken_0x1fb30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB30Cu;
        // 0x1fb310: 0xae2e0004  sw          $t6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb30c) {
            ctx->pc = 0x1FB168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb168;
        }
    }
    ctx->pc = 0x1FB314u;
label_1fb314:
    // 0x1fb314: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_1fb318:
    if (ctx->pc == 0x1FB318u) {
        ctx->pc = 0x1FB318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB314u;
        // 0x1fb318: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB31Cu;
        goto label_1fb31c;
    }
    ctx->pc = 0x1FB314u;
    {
        const bool branch_taken_0x1fb314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB314u;
        // 0x1fb318: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb314) {
            ctx->pc = 0x1FB2D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb2d8;
        }
    }
    ctx->pc = 0x1FB31Cu;
label_1fb31c:
    // 0x1fb31c: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x1fb31cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1fb320:
    // 0x1fb320: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_1fb324:
    if (ctx->pc == 0x1FB324u) {
        ctx->pc = 0x1FB324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB320u;
        // 0x1fb324: 0x1288c0  sll         $s1, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FB328u;
        goto label_fallthrough_0x1fb320;
    }
    ctx->pc = 0x1FB320u;
    {
        const bool branch_taken_0x1fb320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB320u;
        // 0x1fb324: 0x1288c0  sll         $s1, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb320) {
            ctx->pc = 0x1FB2D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb2d8;
        }
    }
label_fallthrough_0x1fb320:
    ctx->pc = 0x1FB328u;
}

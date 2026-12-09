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

// Function: sub_0022A100
// Address: 0x22a100 - 0x22a320
void sub_0022A100_0x22a100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A100_0x22a100");
#endif

    switch (ctx->pc) {
        case 0x22a100u: goto label_22a100;
        case 0x22a104u: goto label_22a104;
        case 0x22a108u: goto label_22a108;
        case 0x22a10cu: goto label_22a10c;
        case 0x22a110u: goto label_22a110;
        case 0x22a114u: goto label_22a114;
        case 0x22a118u: goto label_22a118;
        case 0x22a11cu: goto label_22a11c;
        case 0x22a120u: goto label_22a120;
        case 0x22a124u: goto label_22a124;
        case 0x22a128u: goto label_22a128;
        case 0x22a12cu: goto label_22a12c;
        case 0x22a130u: goto label_22a130;
        case 0x22a134u: goto label_22a134;
        case 0x22a138u: goto label_22a138;
        case 0x22a13cu: goto label_22a13c;
        case 0x22a140u: goto label_22a140;
        case 0x22a144u: goto label_22a144;
        case 0x22a148u: goto label_22a148;
        case 0x22a14cu: goto label_22a14c;
        case 0x22a150u: goto label_22a150;
        case 0x22a154u: goto label_22a154;
        case 0x22a158u: goto label_22a158;
        case 0x22a15cu: goto label_22a15c;
        case 0x22a160u: goto label_22a160;
        case 0x22a164u: goto label_22a164;
        case 0x22a168u: goto label_22a168;
        case 0x22a16cu: goto label_22a16c;
        case 0x22a170u: goto label_22a170;
        case 0x22a174u: goto label_22a174;
        case 0x22a178u: goto label_22a178;
        case 0x22a17cu: goto label_22a17c;
        case 0x22a180u: goto label_22a180;
        case 0x22a184u: goto label_22a184;
        case 0x22a188u: goto label_22a188;
        case 0x22a18cu: goto label_22a18c;
        case 0x22a190u: goto label_22a190;
        case 0x22a194u: goto label_22a194;
        case 0x22a198u: goto label_22a198;
        case 0x22a19cu: goto label_22a19c;
        case 0x22a1a0u: goto label_22a1a0;
        case 0x22a1a4u: goto label_22a1a4;
        case 0x22a1a8u: goto label_22a1a8;
        case 0x22a1acu: goto label_22a1ac;
        case 0x22a1b0u: goto label_22a1b0;
        case 0x22a1b4u: goto label_22a1b4;
        case 0x22a1b8u: goto label_22a1b8;
        case 0x22a1bcu: goto label_22a1bc;
        case 0x22a1c0u: goto label_22a1c0;
        case 0x22a1c4u: goto label_22a1c4;
        case 0x22a1c8u: goto label_22a1c8;
        case 0x22a1ccu: goto label_22a1cc;
        case 0x22a1d0u: goto label_22a1d0;
        case 0x22a1d4u: goto label_22a1d4;
        case 0x22a1d8u: goto label_22a1d8;
        case 0x22a1dcu: goto label_22a1dc;
        case 0x22a1e0u: goto label_22a1e0;
        case 0x22a1e4u: goto label_22a1e4;
        case 0x22a1e8u: goto label_22a1e8;
        case 0x22a1ecu: goto label_22a1ec;
        case 0x22a1f0u: goto label_22a1f0;
        case 0x22a1f4u: goto label_22a1f4;
        case 0x22a1f8u: goto label_22a1f8;
        case 0x22a1fcu: goto label_22a1fc;
        case 0x22a200u: goto label_22a200;
        case 0x22a204u: goto label_22a204;
        case 0x22a208u: goto label_22a208;
        case 0x22a20cu: goto label_22a20c;
        case 0x22a210u: goto label_22a210;
        case 0x22a214u: goto label_22a214;
        case 0x22a218u: goto label_22a218;
        case 0x22a21cu: goto label_22a21c;
        case 0x22a220u: goto label_22a220;
        case 0x22a224u: goto label_22a224;
        case 0x22a228u: goto label_22a228;
        case 0x22a22cu: goto label_22a22c;
        case 0x22a230u: goto label_22a230;
        case 0x22a234u: goto label_22a234;
        case 0x22a238u: goto label_22a238;
        case 0x22a23cu: goto label_22a23c;
        case 0x22a240u: goto label_22a240;
        case 0x22a244u: goto label_22a244;
        case 0x22a248u: goto label_22a248;
        case 0x22a24cu: goto label_22a24c;
        case 0x22a250u: goto label_22a250;
        case 0x22a254u: goto label_22a254;
        case 0x22a258u: goto label_22a258;
        case 0x22a25cu: goto label_22a25c;
        case 0x22a260u: goto label_22a260;
        case 0x22a264u: goto label_22a264;
        case 0x22a268u: goto label_22a268;
        case 0x22a26cu: goto label_22a26c;
        case 0x22a270u: goto label_22a270;
        case 0x22a274u: goto label_22a274;
        case 0x22a278u: goto label_22a278;
        case 0x22a27cu: goto label_22a27c;
        case 0x22a280u: goto label_22a280;
        case 0x22a284u: goto label_22a284;
        case 0x22a288u: goto label_22a288;
        case 0x22a28cu: goto label_22a28c;
        case 0x22a290u: goto label_22a290;
        case 0x22a294u: goto label_22a294;
        case 0x22a298u: goto label_22a298;
        case 0x22a29cu: goto label_22a29c;
        case 0x22a2a0u: goto label_22a2a0;
        case 0x22a2a4u: goto label_22a2a4;
        case 0x22a2a8u: goto label_22a2a8;
        case 0x22a2acu: goto label_22a2ac;
        case 0x22a2b0u: goto label_22a2b0;
        case 0x22a2b4u: goto label_22a2b4;
        case 0x22a2b8u: goto label_22a2b8;
        case 0x22a2bcu: goto label_22a2bc;
        case 0x22a2c0u: goto label_22a2c0;
        case 0x22a2c4u: goto label_22a2c4;
        case 0x22a2c8u: goto label_22a2c8;
        case 0x22a2ccu: goto label_22a2cc;
        case 0x22a2d0u: goto label_22a2d0;
        case 0x22a2d4u: goto label_22a2d4;
        case 0x22a2d8u: goto label_22a2d8;
        case 0x22a2dcu: goto label_22a2dc;
        case 0x22a2e0u: goto label_22a2e0;
        case 0x22a2e4u: goto label_22a2e4;
        case 0x22a2e8u: goto label_22a2e8;
        case 0x22a2ecu: goto label_22a2ec;
        case 0x22a2f0u: goto label_22a2f0;
        case 0x22a2f4u: goto label_22a2f4;
        case 0x22a2f8u: goto label_22a2f8;
        case 0x22a2fcu: goto label_22a2fc;
        case 0x22a300u: goto label_22a300;
        case 0x22a304u: goto label_22a304;
        case 0x22a308u: goto label_22a308;
        case 0x22a30cu: goto label_22a30c;
        case 0x22a310u: goto label_22a310;
        case 0x22a314u: goto label_22a314;
        case 0x22a318u: goto label_22a318;
        case 0x22a31cu: goto label_22a31c;
        default: break;
    }

    ctx->pc = 0x22a100u;

label_22a100:
    // 0x22a100: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22a100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_22a104:
    // 0x22a104: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x22a104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_22a108:
    // 0x22a108: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x22a108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_22a10c:
    // 0x22a10c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x22a10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_22a110:
    // 0x22a110: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22a110u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22a114:
    // 0x22a114: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x22a114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_22a118:
    // 0x22a118: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x22a118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_22a11c:
    // 0x22a11c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x22a11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_22a120:
    // 0x22a120: 0x8c84011c  lw          $a0, 0x11C($a0)
    ctx->pc = 0x22a120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 284)));
label_22a124:
    // 0x22a124: 0x1080005c  beqz        $a0, . + 4 + (0x5C << 2)
label_22a128:
    if (ctx->pc == 0x22A128u) {
        ctx->pc = 0x22A128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A124u;
        // 0x22a128: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A12Cu;
        goto label_22a12c;
    }
    ctx->pc = 0x22A124u;
    {
        const bool branch_taken_0x22a124 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A124u;
        // 0x22a128: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a124) {
            ctx->pc = 0x22A298u;
            goto label_22a298;
        }
    }
    ctx->pc = 0x22A12Cu;
label_22a12c:
    // 0x22a12c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x22a12cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_22a130:
    // 0x22a130: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x22a130u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_22a134:
    // 0x22a134: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x22a134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_22a138:
    // 0x22a138: 0x24c68190  addiu       $a2, $a2, -0x7E70
    ctx->pc = 0x22a138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934928));
label_22a13c:
    // 0x22a13c: 0xc07b2c6  jal         func_1ECB18
label_22a140:
    if (ctx->pc == 0x22A140u) {
        ctx->pc = 0x22A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A13Cu;
        // 0x22a140: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A144u;
        goto label_22a144;
    }
    ctx->pc = 0x22A13Cu;
    SET_GPR_U32(ctx, 31, 0x22A144u);
    ctx->pc = 0x22A140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A13Cu;
    // 0x22a140: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x22A13Cu, 0x22A144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A144u;
label_22a144:
    // 0x22a144: 0x8e0f0140  lw          $t7, 0x140($s0)
    ctx->pc = 0x22a144u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_22a148:
    // 0x22a148: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x22a148u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22a14c:
    // 0x22a14c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22a14cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22a150:
    // 0x22a150: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22a154:
    if (ctx->pc == 0x22A154u) {
        ctx->pc = 0x22A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A150u;
        // 0x22a154: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A158u;
        goto label_22a158;
    }
    ctx->pc = 0x22A150u;
    {
        const bool branch_taken_0x22a150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A150u;
        // 0x22a154: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a150) {
            ctx->pc = 0x22A168u;
            goto label_22a168;
        }
    }
    ctx->pc = 0x22A158u;
label_22a158:
    // 0x22a158: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a158u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a15c:
    // 0x22a15c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22a15cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22a160:
    // 0x22a160: 0x1e0f809  jalr        $t7
label_22a164:
    if (ctx->pc == 0x22A164u) {
        ctx->pc = 0x22A168u;
        goto label_22a168;
    }
    ctx->pc = 0x22A160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A168u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A160u, 0x22A168u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A168u;
label_22a168:
    // 0x22a168: 0x26700024  addiu       $s0, $s3, 0x24
    ctx->pc = 0x22a168u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
label_22a16c:
    // 0x22a16c: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x22a16cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22a170:
    // 0x22a170: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x22a170u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_22a174:
    // 0x22a174: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x22a174u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_22a178:
    // 0x22a178: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x22a178u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_22a17c:
    // 0x22a17c: 0x24f782b  sltu        $t7, $s2, $t7
    ctx->pc = 0x22a17cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_22a180:
    // 0x22a180: 0x55e0001c  bnel        $t7, $zero, . + 4 + (0x1C << 2)
label_22a184:
    if (ctx->pc == 0x22A184u) {
        ctx->pc = 0x22A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A180u;
        // 0x22a184: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A188u;
        goto label_22a188;
    }
    ctx->pc = 0x22A180u;
    {
        const bool branch_taken_0x22a180 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a180) {
            ctx->pc = 0x22A184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A180u;
            // 0x22a184: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A1F4u;
            goto label_22a1f4;
        }
    }
    ctx->pc = 0x22A188u;
label_22a188:
    // 0x22a188: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22a188u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22a18c:
    // 0x22a18c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x22a18cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_22a190:
    // 0x22a190: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x22a190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_22a194:
    // 0x22a194: 0x25ae34c0  addiu       $t6, $t5, 0x34C0
    ctx->pc = 0x22a194u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 13504));
label_22a198:
    // 0x22a198: 0xadaf34c0  sw          $t7, 0x34C0($t5)
    ctx->pc = 0x22a198u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 13504), GPR_U32(ctx, 15));
label_22a19c:
    // 0x22a19c: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x22a19cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22a1a0:
    // 0x22a1a0: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x22a1a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_22a1a4:
    // 0x22a1a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x22a1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22a1a8:
    // 0x22a1a8: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x22a1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_22a1ac:
    // 0x22a1ac: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x22a1acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_22a1b0:
    // 0x22a1b0: 0xc08ef5e  jal         func_23BD78
label_22a1b4:
    if (ctx->pc == 0x22A1B4u) {
        ctx->pc = 0x22A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A1B0u;
        // 0x22a1b4: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A1B8u;
        goto label_22a1b8;
    }
    ctx->pc = 0x22A1B0u;
    SET_GPR_U32(ctx, 31, 0x22A1B8u);
    ctx->pc = 0x22A1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A1B0u;
    // 0x22a1b4: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x22A1B0u, 0x22A1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A1B8u;
label_22a1b8:
    // 0x22a1b8: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x22a1b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_22a1bc:
    // 0x22a1bc: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x22a1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22a1c0:
    // 0x22a1c0: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x22a1c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_22a1c4:
    // 0x22a1c4: 0xf3083  sra         $a2, $t7, 2
    ctx->pc = 0x22a1c4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 15), 2));
label_22a1c8:
    // 0x22a1c8: 0x226702b  sltu        $t6, $s1, $a2
    ctx->pc = 0x22a1c8u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_22a1cc:
    // 0x22a1cc: 0x11c0002b  beqz        $t6, . + 4 + (0x2B << 2)
label_22a1d0:
    if (ctx->pc == 0x22A1D0u) {
        ctx->pc = 0x22A1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A1CCu;
        // 0x22a1d0: 0x117880  sll         $t7, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A1D4u;
        goto label_22a1d4;
    }
    ctx->pc = 0x22A1CCu;
    {
        const bool branch_taken_0x22a1cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A1CCu;
        // 0x22a1d0: 0x117880  sll         $t7, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a1cc) {
            ctx->pc = 0x22A27Cu;
            goto label_22a27c;
        }
    }
    ctx->pc = 0x22A1D4u;
label_22a1d4:
    // 0x22a1d4: 0x8e650028  lw          $a1, 0x28($s3)
    ctx->pc = 0x22a1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_22a1d8:
    // 0x22a1d8: 0x8e66002c  lw          $a2, 0x2C($s3)
    ctx->pc = 0x22a1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_22a1dc:
    // 0x22a1dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22a1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22a1e0:
    // 0x22a1e0: 0xc08ef6a  jal         func_23BDA8
label_22a1e4:
    if (ctx->pc == 0x22A1E4u) {
        ctx->pc = 0x22A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A1E0u;
        // 0x22a1e4: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A1E8u;
        goto label_22a1e8;
    }
    ctx->pc = 0x22A1E0u;
    SET_GPR_U32(ctx, 31, 0x22A1E8u);
    ctx->pc = 0x22A1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A1E0u;
    // 0x22a1e4: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BDA8u, 0x22A1E0u, 0x22A1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A1E8u;
label_22a1e8:
    // 0x22a1e8: 0xc08eed0  jal         func_23BB40
label_22a1ec:
    if (ctx->pc == 0x22A1ECu) {
        ctx->pc = 0x22A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A1E8u;
        // 0x22a1ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A1F0u;
        goto label_22a1f0;
    }
    ctx->pc = 0x22A1E8u;
    SET_GPR_U32(ctx, 31, 0x22A1F0u);
    ctx->pc = 0x22A1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A1E8u;
    // 0x22a1ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22A1E8u, 0x22A1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A1F0u;
label_22a1f0:
    // 0x22a1f0: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x22a1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_22a1f4:
    // 0x22a1f4: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x22a1f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_22a1f8:
    // 0x22a1f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x22a1f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_22a1fc:
    // 0x22a1fc: 0xc08ef32  jal         func_23BCC8
label_22a200:
    if (ctx->pc == 0x22A200u) {
        ctx->pc = 0x22A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A1FCu;
        // 0x22a200: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A204u;
        goto label_22a204;
    }
    ctx->pc = 0x22A1FCu;
    SET_GPR_U32(ctx, 31, 0x22A204u);
    ctx->pc = 0x22A200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A1FCu;
    // 0x22a200: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x22A1FCu, 0x22A204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A204u;
label_22a204:
    // 0x22a204: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a208:
    // 0x22a208: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22a20c:
    if (ctx->pc == 0x22A20Cu) {
        ctx->pc = 0x22A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A208u;
        // 0x22a20c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A210u;
        goto label_22a210;
    }
    ctx->pc = 0x22A208u;
    {
        const bool branch_taken_0x22a208 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A208u;
        // 0x22a20c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a208) {
            ctx->pc = 0x22A260u;
            goto label_22a260;
        }
    }
    ctx->pc = 0x22A210u;
label_22a210:
    // 0x22a210: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a210u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a214:
    // 0x22a214: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22a214u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22a218:
    // 0x22a218: 0x1e0f809  jalr        $t7
label_22a21c:
    if (ctx->pc == 0x22A21Cu) {
        ctx->pc = 0x22A220u;
        goto label_22a220;
    }
    ctx->pc = 0x22A218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A220u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A218u, 0x22A220u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A220u;
label_22a220:
    // 0x22a220: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a224:
    // 0x22a224: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22a224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a228:
    // 0x22a228: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22a228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22a22c:
    // 0x22a22c: 0x40f809  jalr        $v0
label_22a230:
    if (ctx->pc == 0x22A230u) {
        ctx->pc = 0x22A234u;
        goto label_22a234;
    }
    ctx->pc = 0x22A22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22A234u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A22Cu, 0x22A234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A234u;
label_22a234:
    // 0x22a234: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22a238:
    if (ctx->pc == 0x22A238u) {
        ctx->pc = 0x22A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A234u;
        // 0x22a238: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A23Cu;
        goto label_22a23c;
    }
    ctx->pc = 0x22A234u;
    {
        const bool branch_taken_0x22a234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a234) {
            ctx->pc = 0x22A238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A234u;
            // 0x22a238: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A25Cu;
            goto label_22a25c;
        }
    }
    ctx->pc = 0x22A23Cu;
label_22a23c:
    // 0x22a23c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a240:
    // 0x22a240: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22a244:
    if (ctx->pc == 0x22A244u) {
        ctx->pc = 0x22A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A240u;
        // 0x22a244: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A248u;
        goto label_22a248;
    }
    ctx->pc = 0x22A240u;
    {
        const bool branch_taken_0x22a240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a240) {
            ctx->pc = 0x22A244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A240u;
            // 0x22a244: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A25Cu;
            goto label_22a25c;
        }
    }
    ctx->pc = 0x22A248u;
label_22a248:
    // 0x22a248: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a248u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a24c:
    // 0x22a24c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22a24cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22a250:
    // 0x22a250: 0x1e0f809  jalr        $t7
label_22a254:
    if (ctx->pc == 0x22A254u) {
        ctx->pc = 0x22A258u;
        goto label_22a258;
    }
    ctx->pc = 0x22A250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A258u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A250u, 0x22A258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A258u;
label_22a258:
    // 0x22a258: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22a258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22a25c:
    // 0x22a25c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x22a25cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_22a260:
    // 0x22a260: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x22a260u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_22a264:
    // 0x22a264: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x22a264u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22a268:
    // 0x22a268: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x22a268u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_22a26c:
    // 0x22a26c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x22a26cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22a270:
    // 0x22a270: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x22a270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22a274:
    // 0x22a274: 0x3e00008  jr          $ra
label_22a278:
    if (ctx->pc == 0x22A278u) {
        ctx->pc = 0x22A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A274u;
        // 0x22a278: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A27Cu;
        goto label_22a27c;
    }
    ctx->pc = 0x22A274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A274u;
        // 0x22a278: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A27Cu;
label_22a27c:
    // 0x22a27c: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x22a27cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_22a280:
    // 0x22a280: 0x2263023  subu        $a2, $s1, $a2
    ctx->pc = 0x22a280u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_22a284:
    // 0x22a284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22a284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22a288:
    // 0x22a288: 0xc08d744  jal         func_235D10
label_22a28c:
    if (ctx->pc == 0x22A28Cu) {
        ctx->pc = 0x22A28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A288u;
        // 0x22a28c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A290u;
        goto label_22a290;
    }
    ctx->pc = 0x22A288u;
    SET_GPR_U32(ctx, 31, 0x22A290u);
    ctx->pc = 0x22A28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A288u;
    // 0x22a28c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235D10u, 0x22A288u, 0x22A290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A290u;
label_22a290:
    // 0x22a290: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_22a294:
    if (ctx->pc == 0x22A294u) {
        ctx->pc = 0x22A298u;
        goto label_22a298;
    }
    ctx->pc = 0x22A290u;
    {
        const bool branch_taken_0x22a290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a290) {
            ctx->pc = 0x22A1E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a1e8;
        }
    }
    ctx->pc = 0x22A298u;
label_22a298:
    // 0x22a298: 0x8e0e0140  lw          $t6, 0x140($s0)
    ctx->pc = 0x22a298u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_22a29c:
    // 0x22a29c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x22a29cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_22a2a0:
    // 0x22a2a0: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x22a2a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_22a2a4:
    // 0x22a2a4: 0x25d2fffc  addiu       $s2, $t6, -0x4
    ctx->pc = 0x22a2a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
label_22a2a8:
    // 0x22a2a8: 0x26110128  addiu       $s1, $s0, 0x128
    ctx->pc = 0x22a2a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
label_22a2ac:
    // 0x22a2ac: 0x5232ffec  beql        $s1, $s2, . + 4 + (-0x14 << 2)
label_22a2b0:
    if (ctx->pc == 0x22A2B0u) {
        ctx->pc = 0x22A2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A2ACu;
        // 0x22a2b0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A2B4u;
        goto label_22a2b4;
    }
    ctx->pc = 0x22A2ACu;
    {
        const bool branch_taken_0x22a2ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        if (branch_taken_0x22a2ac) {
            ctx->pc = 0x22A2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A2ACu;
            // 0x22a2b0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a260;
        }
    }
    ctx->pc = 0x22A2B4u;
label_22a2b4:
    // 0x22a2b4: 0x8e040128  lw          $a0, 0x128($s0)
    ctx->pc = 0x22a2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_22a2b8:
    // 0x22a2b8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22a2bc:
    if (ctx->pc == 0x22A2BCu) {
        ctx->pc = 0x22A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A2B8u;
        // 0x22a2bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A2C0u;
        goto label_22a2c0;
    }
    ctx->pc = 0x22A2B8u;
    {
        const bool branch_taken_0x22a2b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a2b8) {
            ctx->pc = 0x22A2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A2B8u;
            // 0x22a2bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A310u;
            goto label_22a310;
        }
    }
    ctx->pc = 0x22A2C0u;
label_22a2c0:
    // 0x22a2c0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a2c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a2c4:
    // 0x22a2c4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22a2c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22a2c8:
    // 0x22a2c8: 0x1e0f809  jalr        $t7
label_22a2cc:
    if (ctx->pc == 0x22A2CCu) {
        ctx->pc = 0x22A2D0u;
        goto label_22a2d0;
    }
    ctx->pc = 0x22A2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A2D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A2C8u, 0x22A2D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A2D0u;
label_22a2d0:
    // 0x22a2d0: 0x8e040128  lw          $a0, 0x128($s0)
    ctx->pc = 0x22a2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_22a2d4:
    // 0x22a2d4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22a2d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a2d8:
    // 0x22a2d8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22a2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22a2dc:
    // 0x22a2dc: 0x40f809  jalr        $v0
label_22a2e0:
    if (ctx->pc == 0x22A2E0u) {
        ctx->pc = 0x22A2E4u;
        goto label_22a2e4;
    }
    ctx->pc = 0x22A2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22A2E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A2DCu, 0x22A2E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A2E4u;
label_22a2e4:
    // 0x22a2e4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22a2e8:
    if (ctx->pc == 0x22A2E8u) {
        ctx->pc = 0x22A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A2E4u;
        // 0x22a2e8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A2ECu;
        goto label_22a2ec;
    }
    ctx->pc = 0x22A2E4u;
    {
        const bool branch_taken_0x22a2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a2e4) {
            ctx->pc = 0x22A2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A2E4u;
            // 0x22a2e8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A30Cu;
            goto label_22a30c;
        }
    }
    ctx->pc = 0x22A2ECu;
label_22a2ec:
    // 0x22a2ec: 0x8e040128  lw          $a0, 0x128($s0)
    ctx->pc = 0x22a2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_22a2f0:
    // 0x22a2f0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22a2f4:
    if (ctx->pc == 0x22A2F4u) {
        ctx->pc = 0x22A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A2F0u;
        // 0x22a2f4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A2F8u;
        goto label_22a2f8;
    }
    ctx->pc = 0x22A2F0u;
    {
        const bool branch_taken_0x22a2f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a2f0) {
            ctx->pc = 0x22A2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A2F0u;
            // 0x22a2f4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A30Cu;
            goto label_22a30c;
        }
    }
    ctx->pc = 0x22A2F8u;
label_22a2f8:
    // 0x22a2f8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a2f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a2fc:
    // 0x22a2fc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22a2fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22a300:
    // 0x22a300: 0x1e0f809  jalr        $t7
label_22a304:
    if (ctx->pc == 0x22A304u) {
        ctx->pc = 0x22A308u;
        goto label_22a308;
    }
    ctx->pc = 0x22A300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A308u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A300u, 0x22A308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A308u;
label_22a308:
    // 0x22a308: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x22a308u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_22a30c:
    // 0x22a30c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22a30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22a310:
    // 0x22a310: 0xc089e34  jal         func_2278D0
label_22a314:
    if (ctx->pc == 0x22A314u) {
        ctx->pc = 0x22A314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A310u;
        // 0x22a314: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A318u;
        goto label_22a318;
    }
    ctx->pc = 0x22A310u;
    SET_GPR_U32(ctx, 31, 0x22A318u);
    ctx->pc = 0x22A314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A310u;
    // 0x22a314: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22A310u, 0x22A318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A318u;
label_22a318:
    // 0x22a318: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
label_22a31c:
    if (ctx->pc == 0x22A31Cu) {
        ctx->pc = 0x22A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A318u;
        // 0x22a31c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A320u;
        goto label_fallthrough_0x22a318;
    }
    ctx->pc = 0x22A318u;
    {
        const bool branch_taken_0x22a318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A318u;
        // 0x22a31c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a318) {
            ctx->pc = 0x22A260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a260;
        }
    }
label_fallthrough_0x22a318:
    ctx->pc = 0x22A320u;
}

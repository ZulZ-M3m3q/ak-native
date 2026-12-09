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

// Function: sub_0025A108
// Address: 0x25a108 - 0x25a2b8
void sub_0025A108_0x25a108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A108_0x25a108");
#endif

    switch (ctx->pc) {
        case 0x25a108u: goto label_25a108;
        case 0x25a10cu: goto label_25a10c;
        case 0x25a110u: goto label_25a110;
        case 0x25a114u: goto label_25a114;
        case 0x25a118u: goto label_25a118;
        case 0x25a11cu: goto label_25a11c;
        case 0x25a120u: goto label_25a120;
        case 0x25a124u: goto label_25a124;
        case 0x25a128u: goto label_25a128;
        case 0x25a12cu: goto label_25a12c;
        case 0x25a130u: goto label_25a130;
        case 0x25a134u: goto label_25a134;
        case 0x25a138u: goto label_25a138;
        case 0x25a13cu: goto label_25a13c;
        case 0x25a140u: goto label_25a140;
        case 0x25a144u: goto label_25a144;
        case 0x25a148u: goto label_25a148;
        case 0x25a14cu: goto label_25a14c;
        case 0x25a150u: goto label_25a150;
        case 0x25a154u: goto label_25a154;
        case 0x25a158u: goto label_25a158;
        case 0x25a15cu: goto label_25a15c;
        case 0x25a160u: goto label_25a160;
        case 0x25a164u: goto label_25a164;
        case 0x25a168u: goto label_25a168;
        case 0x25a16cu: goto label_25a16c;
        case 0x25a170u: goto label_25a170;
        case 0x25a174u: goto label_25a174;
        case 0x25a178u: goto label_25a178;
        case 0x25a17cu: goto label_25a17c;
        case 0x25a180u: goto label_25a180;
        case 0x25a184u: goto label_25a184;
        case 0x25a188u: goto label_25a188;
        case 0x25a18cu: goto label_25a18c;
        case 0x25a190u: goto label_25a190;
        case 0x25a194u: goto label_25a194;
        case 0x25a198u: goto label_25a198;
        case 0x25a19cu: goto label_25a19c;
        case 0x25a1a0u: goto label_25a1a0;
        case 0x25a1a4u: goto label_25a1a4;
        case 0x25a1a8u: goto label_25a1a8;
        case 0x25a1acu: goto label_25a1ac;
        case 0x25a1b0u: goto label_25a1b0;
        case 0x25a1b4u: goto label_25a1b4;
        case 0x25a1b8u: goto label_25a1b8;
        case 0x25a1bcu: goto label_25a1bc;
        case 0x25a1c0u: goto label_25a1c0;
        case 0x25a1c4u: goto label_25a1c4;
        case 0x25a1c8u: goto label_25a1c8;
        case 0x25a1ccu: goto label_25a1cc;
        case 0x25a1d0u: goto label_25a1d0;
        case 0x25a1d4u: goto label_25a1d4;
        case 0x25a1d8u: goto label_25a1d8;
        case 0x25a1dcu: goto label_25a1dc;
        case 0x25a1e0u: goto label_25a1e0;
        case 0x25a1e4u: goto label_25a1e4;
        case 0x25a1e8u: goto label_25a1e8;
        case 0x25a1ecu: goto label_25a1ec;
        case 0x25a1f0u: goto label_25a1f0;
        case 0x25a1f4u: goto label_25a1f4;
        case 0x25a1f8u: goto label_25a1f8;
        case 0x25a1fcu: goto label_25a1fc;
        case 0x25a200u: goto label_25a200;
        case 0x25a204u: goto label_25a204;
        case 0x25a208u: goto label_25a208;
        case 0x25a20cu: goto label_25a20c;
        case 0x25a210u: goto label_25a210;
        case 0x25a214u: goto label_25a214;
        case 0x25a218u: goto label_25a218;
        case 0x25a21cu: goto label_25a21c;
        case 0x25a220u: goto label_25a220;
        case 0x25a224u: goto label_25a224;
        case 0x25a228u: goto label_25a228;
        case 0x25a22cu: goto label_25a22c;
        case 0x25a230u: goto label_25a230;
        case 0x25a234u: goto label_25a234;
        case 0x25a238u: goto label_25a238;
        case 0x25a23cu: goto label_25a23c;
        case 0x25a240u: goto label_25a240;
        case 0x25a244u: goto label_25a244;
        case 0x25a248u: goto label_25a248;
        case 0x25a24cu: goto label_25a24c;
        case 0x25a250u: goto label_25a250;
        case 0x25a254u: goto label_25a254;
        case 0x25a258u: goto label_25a258;
        case 0x25a25cu: goto label_25a25c;
        case 0x25a260u: goto label_25a260;
        case 0x25a264u: goto label_25a264;
        case 0x25a268u: goto label_25a268;
        case 0x25a26cu: goto label_25a26c;
        case 0x25a270u: goto label_25a270;
        case 0x25a274u: goto label_25a274;
        case 0x25a278u: goto label_25a278;
        case 0x25a27cu: goto label_25a27c;
        case 0x25a280u: goto label_25a280;
        case 0x25a284u: goto label_25a284;
        case 0x25a288u: goto label_25a288;
        case 0x25a28cu: goto label_25a28c;
        case 0x25a290u: goto label_25a290;
        case 0x25a294u: goto label_25a294;
        case 0x25a298u: goto label_25a298;
        case 0x25a29cu: goto label_25a29c;
        case 0x25a2a0u: goto label_25a2a0;
        case 0x25a2a4u: goto label_25a2a4;
        case 0x25a2a8u: goto label_25a2a8;
        case 0x25a2acu: goto label_25a2ac;
        case 0x25a2b0u: goto label_25a2b0;
        case 0x25a2b4u: goto label_25a2b4;
        default: break;
    }

    ctx->pc = 0x25a108u;

label_25a108:
    // 0x25a108: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x25a108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_25a10c:
    // 0x25a10c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x25a10cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_25a110:
    // 0x25a110: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x25a110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_25a114:
    // 0x25a114: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x25a114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_25a118:
    // 0x25a118: 0xffb70078  sd          $s7, 0x78($sp)
    ctx->pc = 0x25a118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 23));
label_25a11c:
    // 0x25a11c: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x25a11cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_25a120:
    // 0x25a120: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x25a120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_25a124:
    // 0x25a124: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x25a124u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_25a128:
    // 0x25a128: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x25a128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_25a12c:
    // 0x25a12c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x25a12cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25a130:
    // 0x25a130: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x25a130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_25a134:
    // 0x25a134: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25a134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25a138:
    // 0x25a138: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x25a138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_25a13c:
    // 0x25a13c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x25a13cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25a140:
    // 0x25a140: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x25a140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_25a144:
    // 0x25a144: 0x250500a8  addiu       $a1, $t0, 0xA8
    ctx->pc = 0x25a144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 168));
label_25a148:
    // 0x25a148: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x25a148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_25a14c:
    // 0x25a14c: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x25a14cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_25a150:
    // 0x25a150: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25a150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_25a154:
    // 0x25a154: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x25a154u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_25a158:
    // 0x25a158: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x25a158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
label_25a15c:
    // 0x25a15c: 0xc07b692  jal         func_1EDA48
label_25a160:
    if (ctx->pc == 0x25A160u) {
        ctx->pc = 0x25A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A15Cu;
        // 0x25a160: 0x25f03de8  addiu       $s0, $t7, 0x3DE8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 15848));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A164u;
        goto label_25a164;
    }
    ctx->pc = 0x25A15Cu;
    SET_GPR_U32(ctx, 31, 0x25A164u);
    ctx->pc = 0x25A160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A15Cu;
    // 0x25a160: 0x25f03de8  addiu       $s0, $t7, 0x3DE8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 15848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x25A15Cu, 0x25A164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A164u;
label_25a164:
    // 0x25a164: 0xc07bb68  jal         func_1EEDA0
label_25a168:
    if (ctx->pc == 0x25A168u) {
        ctx->pc = 0x25A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A164u;
        // 0x25a168: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A16Cu;
        goto label_25a16c;
    }
    ctx->pc = 0x25A164u;
    SET_GPR_U32(ctx, 31, 0x25A16Cu);
    ctx->pc = 0x25A168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A164u;
    // 0x25a168: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEDA0u, 0x25A164u, 0x25A16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A16Cu;
label_25a16c:
    // 0x25a16c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x25a16cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25a170:
    // 0x25a170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25a170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a174:
    // 0x25a174: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x25a174u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_25a178:
    // 0x25a178: 0x26060003  addiu       $a2, $s0, 0x3
    ctx->pc = 0x25a178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
label_25a17c:
    // 0x25a17c: 0x8de2002c  lw          $v0, 0x2C($t7)
    ctx->pc = 0x25a17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_25a180:
    // 0x25a180: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25a180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25a184:
    // 0x25a184: 0x40f809  jalr        $v0
label_25a188:
    if (ctx->pc == 0x25A188u) {
        ctx->pc = 0x25A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A184u;
        // 0x25a188: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A18Cu;
        goto label_25a18c;
    }
    ctx->pc = 0x25A184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25A18Cu);
        ctx->pc = 0x25A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A184u;
        // 0x25a188: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A184u, 0x25A18Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25A18Cu;
label_25a18c:
    // 0x25a18c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x25a18cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_25a190:
    // 0x25a190: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25a190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25a194:
    // 0x25a194: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x25a194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25a198:
    // 0x25a198: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x25a198u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25a19c:
    // 0x25a19c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x25a19cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25a1a0:
    // 0x25a1a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25a1a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25a1a4:
    // 0x25a1a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25a1a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25a1a8:
    // 0x25a1a8: 0xc096d58  jal         func_25B560
label_25a1ac:
    if (ctx->pc == 0x25A1ACu) {
        ctx->pc = 0x25A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1A8u;
        // 0x25a1ac: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1B0u;
        goto label_25a1b0;
    }
    ctx->pc = 0x25A1A8u;
    SET_GPR_U32(ctx, 31, 0x25A1B0u);
    ctx->pc = 0x25A1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A1A8u;
    // 0x25a1ac: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B560u, 0x25A1A8u, 0x25A1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A1B0u;
label_25a1b0:
    // 0x25a1b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25a1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25a1b4:
    // 0x25a1b4: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x25a1b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25a1b8:
    // 0x25a1b8: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_25a1bc:
    if (ctx->pc == 0x25A1BCu) {
        ctx->pc = 0x25A1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1B8u;
        // 0x25a1bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1C0u;
        goto label_25a1c0;
    }
    ctx->pc = 0x25A1B8u;
    {
        const bool branch_taken_0x25a1b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1B8u;
        // 0x25a1bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a1b8) {
            ctx->pc = 0x25A1E8u;
            goto label_25a1e8;
        }
    }
    ctx->pc = 0x25A1C0u;
label_25a1c0:
    // 0x25a1c0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_25a1c4:
    // 0x25a1c4: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
label_25a1c8:
    if (ctx->pc == 0x25A1C8u) {
        ctx->pc = 0x25A1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1C4u;
        // 0x25a1c8: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1CCu;
        goto label_25a1cc;
    }
    ctx->pc = 0x25A1C4u;
    {
        const bool branch_taken_0x25a1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a1c4) {
            ctx->pc = 0x25A1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A1C4u;
            // 0x25a1c8: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A288u;
            goto label_25a288;
        }
    }
    ctx->pc = 0x25A1CCu;
label_25a1cc:
    // 0x25a1cc: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25a1ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25a1d0:
    // 0x25a1d0: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25a1d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25a1d4:
    // 0x25a1d4: 0x51e0002c  beql        $t7, $zero, . + 4 + (0x2C << 2)
label_25a1d8:
    if (ctx->pc == 0x25A1D8u) {
        ctx->pc = 0x25A1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1D4u;
        // 0x25a1d8: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1DCu;
        goto label_25a1dc;
    }
    ctx->pc = 0x25A1D4u;
    {
        const bool branch_taken_0x25a1d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a1d4) {
            ctx->pc = 0x25A1D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A1D4u;
            // 0x25a1d8: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A288u;
            goto label_25a288;
        }
    }
    ctx->pc = 0x25A1DCu;
label_25a1dc:
    // 0x25a1dc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25a1dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25a1e0:
    // 0x25a1e0: 0x54520003  bnel        $v0, $s2, . + 4 + (0x3 << 2)
label_25a1e4:
    if (ctx->pc == 0x25A1E4u) {
        ctx->pc = 0x25A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1E0u;
        // 0x25a1e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1E8u;
        goto label_25a1e8;
    }
    ctx->pc = 0x25A1E0u;
    {
        const bool branch_taken_0x25a1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x25a1e0) {
            ctx->pc = 0x25A1E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A1E0u;
            // 0x25a1e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A1F0u;
            goto label_25a1f0;
        }
    }
    ctx->pc = 0x25A1E8u;
label_25a1e8:
    // 0x25a1e8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x25a1e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25a1ec:
    // 0x25a1ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x25a1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25a1f0:
    // 0x25a1f0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_25a1f4:
    if (ctx->pc == 0x25A1F4u) {
        ctx->pc = 0x25A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1F0u;
        // 0x25a1f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A1F8u;
        goto label_25a1f8;
    }
    ctx->pc = 0x25A1F0u;
    {
        const bool branch_taken_0x25a1f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1F0u;
        // 0x25a1f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a1f0) {
            ctx->pc = 0x25A208u;
            goto label_25a208;
        }
    }
    ctx->pc = 0x25A1F8u;
label_25a1f8:
    // 0x25a1f8: 0xc098042  jal         func_260108
label_25a1fc:
    if (ctx->pc == 0x25A1FCu) {
        ctx->pc = 0x25A200u;
        goto label_25a200;
    }
    ctx->pc = 0x25A1F8u;
    SET_GPR_U32(ctx, 31, 0x25A200u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x25A1F8u, 0x25A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A200u;
label_25a200:
    // 0x25a200: 0x14520002  bne         $v0, $s2, . + 4 + (0x2 << 2)
label_25a204:
    if (ctx->pc == 0x25A204u) {
        ctx->pc = 0x25A208u;
        goto label_25a208;
    }
    ctx->pc = 0x25A200u;
    {
        const bool branch_taken_0x25a200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x25a200) {
            ctx->pc = 0x25A20Cu;
            goto label_25a20c;
        }
    }
    ctx->pc = 0x25A208u;
label_25a208:
    // 0x25a208: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25a208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25a20c:
    // 0x25a20c: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
label_25a210:
    if (ctx->pc == 0x25A210u) {
        ctx->pc = 0x25A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A20Cu;
        // 0x25a210: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A214u;
        goto label_25a214;
    }
    ctx->pc = 0x25A20Cu;
    {
        const bool branch_taken_0x25a20c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A20Cu;
        // 0x25a210: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a20c) {
            ctx->pc = 0x25A278u;
            goto label_25a278;
        }
    }
    ctx->pc = 0x25A214u;
label_25a214:
    // 0x25a214: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_25a218:
    if (ctx->pc == 0x25A218u) {
        ctx->pc = 0x25A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A214u;
        // 0x25a218: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A21Cu;
        goto label_25a21c;
    }
    ctx->pc = 0x25A214u;
    {
        const bool branch_taken_0x25a214 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a214) {
            ctx->pc = 0x25A218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A214u;
            // 0x25a218: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A21Cu;
            goto label_25a21c;
        }
    }
    ctx->pc = 0x25A21Cu;
label_25a21c:
    // 0x25a21c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_25a220:
    if (ctx->pc == 0x25A220u) {
        ctx->pc = 0x25A220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A21Cu;
        // 0x25a220: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A224u;
        goto label_25a224;
    }
    ctx->pc = 0x25A21Cu;
    {
        const bool branch_taken_0x25a21c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A21Cu;
        // 0x25a220: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a21c) {
            ctx->pc = 0x25A234u;
            goto label_25a234;
        }
    }
    ctx->pc = 0x25A224u;
label_25a224:
    // 0x25a224: 0x8ecf0000  lw          $t7, 0x0($s6)
    ctx->pc = 0x25a224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_25a228:
    // 0x25a228: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x25a228u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
label_25a22c:
    // 0x25a22c: 0xaecf0000  sw          $t7, 0x0($s6)
    ctx->pc = 0x25a22cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 15));
label_25a230:
    // 0x25a230: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x25a230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25a234:
    // 0x25a234: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25a234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25a238:
    // 0x25a238: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x25a238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25a23c:
    // 0x25a23c: 0xaeee0004  sw          $t6, 0x4($s7)
    ctx->pc = 0x25a23cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 14));
label_25a240:
    // 0x25a240: 0xc07b60a  jal         func_1ED828
label_25a244:
    if (ctx->pc == 0x25A244u) {
        ctx->pc = 0x25A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A240u;
        // 0x25a244: 0xaeef0000  sw          $t7, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A248u;
        goto label_25a248;
    }
    ctx->pc = 0x25A240u;
    SET_GPR_U32(ctx, 31, 0x25A248u);
    ctx->pc = 0x25A244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A240u;
    // 0x25a244: 0xaeef0000  sw          $t7, 0x0($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25A240u, 0x25A248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A248u;
label_25a248:
    // 0x25a248: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x25a248u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_25a24c:
    // 0x25a24c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x25a24cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_25a250:
    // 0x25a250: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x25a250u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_25a254:
    // 0x25a254: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x25a254u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_25a258:
    // 0x25a258: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x25a258u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_25a25c:
    // 0x25a25c: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x25a25cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_25a260:
    // 0x25a260: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x25a260u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_25a264:
    // 0x25a264: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x25a264u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_25a268:
    // 0x25a268: 0xdfb70078  ld          $s7, 0x78($sp)
    ctx->pc = 0x25a268u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_25a26c:
    // 0x25a26c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x25a26cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_25a270:
    // 0x25a270: 0x3e00008  jr          $ra
label_25a274:
    if (ctx->pc == 0x25A274u) {
        ctx->pc = 0x25A274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A270u;
        // 0x25a274: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A278u;
        goto label_25a278;
    }
    ctx->pc = 0x25A270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A270u;
        // 0x25a274: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A278u;
label_25a278:
    // 0x25a278: 0x1600ffe8  bnez        $s0, . + 4 + (-0x18 << 2)
label_25a27c:
    if (ctx->pc == 0x25A27Cu) {
        ctx->pc = 0x25A280u;
        goto label_25a280;
    }
    ctx->pc = 0x25A278u;
    {
        const bool branch_taken_0x25a278 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a278) {
            ctx->pc = 0x25A21Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a21c;
        }
    }
    ctx->pc = 0x25A280u;
label_25a280:
    // 0x25a280: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
label_25a284:
    if (ctx->pc == 0x25A284u) {
        ctx->pc = 0x25A284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A280u;
        // 0x25a284: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A288u;
        goto label_25a288;
    }
    ctx->pc = 0x25A280u;
    {
        const bool branch_taken_0x25a280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A280u;
        // 0x25a284: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a280) {
            ctx->pc = 0x25A21Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a21c;
        }
    }
    ctx->pc = 0x25A288u;
label_25a288:
    // 0x25a288: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x25a288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25a28c:
    // 0x25a28c: 0x40f809  jalr        $v0
label_25a290:
    if (ctx->pc == 0x25A290u) {
        ctx->pc = 0x25A294u;
        goto label_25a294;
    }
    ctx->pc = 0x25A28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25A294u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A28Cu, 0x25A294u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25A294u;
label_25a294:
    // 0x25a294: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
label_25a298:
    if (ctx->pc == 0x25A298u) {
        ctx->pc = 0x25A29Cu;
        goto label_25a29c;
    }
    ctx->pc = 0x25A294u;
    {
        const bool branch_taken_0x25a294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a294) {
            ctx->pc = 0x25A1E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a1e0;
        }
    }
    ctx->pc = 0x25A29Cu;
label_25a29c:
    // 0x25a29c: 0x0  nop
    ctx->pc = 0x25a29cu;
    // NOP
label_25a2a0:
    // 0x25a2a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25a2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25a2a4:
    // 0x25a2a4: 0xc07b60a  jal         func_1ED828
label_25a2a8:
    if (ctx->pc == 0x25A2A8u) {
        ctx->pc = 0x25A2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2A4u;
        // 0x25a2a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A2ACu;
        goto label_25a2ac;
    }
    ctx->pc = 0x25A2A4u;
    SET_GPR_U32(ctx, 31, 0x25A2ACu);
    ctx->pc = 0x25A2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2A4u;
    // 0x25a2a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25A2A4u, 0x25A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2ACu;
label_25a2ac:
    // 0x25a2ac: 0xc07e820  jal         func_1FA080
label_25a2b0:
    if (ctx->pc == 0x25A2B0u) {
        ctx->pc = 0x25A2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2ACu;
        // 0x25a2b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A2B4u;
        goto label_25a2b4;
    }
    ctx->pc = 0x25A2ACu;
    SET_GPR_U32(ctx, 31, 0x25A2B4u);
    ctx->pc = 0x25A2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A2ACu;
    // 0x25a2b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25A2ACu, 0x25A2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A2B4u;
label_25a2b4:
    // 0x25a2b4: 0x0  nop
    ctx->pc = 0x25a2b4u;
    // NOP
    ctx->pc = 0x25a2b8u;
}

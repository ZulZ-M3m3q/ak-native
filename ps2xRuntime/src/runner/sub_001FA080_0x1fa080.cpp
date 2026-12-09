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

// Function: sub_001FA080
// Address: 0x1fa080 - 0x1fa290
void sub_001FA080_0x1fa080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FA080_0x1fa080");
#endif

    switch (ctx->pc) {
        case 0x1fa080u: goto label_1fa080;
        case 0x1fa084u: goto label_1fa084;
        case 0x1fa088u: goto label_1fa088;
        case 0x1fa08cu: goto label_1fa08c;
        case 0x1fa090u: goto label_1fa090;
        case 0x1fa094u: goto label_1fa094;
        case 0x1fa098u: goto label_1fa098;
        case 0x1fa09cu: goto label_1fa09c;
        case 0x1fa0a0u: goto label_1fa0a0;
        case 0x1fa0a4u: goto label_1fa0a4;
        case 0x1fa0a8u: goto label_1fa0a8;
        case 0x1fa0acu: goto label_1fa0ac;
        case 0x1fa0b0u: goto label_1fa0b0;
        case 0x1fa0b4u: goto label_1fa0b4;
        case 0x1fa0b8u: goto label_1fa0b8;
        case 0x1fa0bcu: goto label_1fa0bc;
        case 0x1fa0c0u: goto label_1fa0c0;
        case 0x1fa0c4u: goto label_1fa0c4;
        case 0x1fa0c8u: goto label_1fa0c8;
        case 0x1fa0ccu: goto label_1fa0cc;
        case 0x1fa0d0u: goto label_1fa0d0;
        case 0x1fa0d4u: goto label_1fa0d4;
        case 0x1fa0d8u: goto label_1fa0d8;
        case 0x1fa0dcu: goto label_1fa0dc;
        case 0x1fa0e0u: goto label_1fa0e0;
        case 0x1fa0e4u: goto label_1fa0e4;
        case 0x1fa0e8u: goto label_1fa0e8;
        case 0x1fa0ecu: goto label_1fa0ec;
        case 0x1fa0f0u: goto label_1fa0f0;
        case 0x1fa0f4u: goto label_1fa0f4;
        case 0x1fa0f8u: goto label_1fa0f8;
        case 0x1fa0fcu: goto label_1fa0fc;
        case 0x1fa100u: goto label_1fa100;
        case 0x1fa104u: goto label_1fa104;
        case 0x1fa108u: goto label_1fa108;
        case 0x1fa10cu: goto label_1fa10c;
        case 0x1fa110u: goto label_1fa110;
        case 0x1fa114u: goto label_1fa114;
        case 0x1fa118u: goto label_1fa118;
        case 0x1fa11cu: goto label_1fa11c;
        case 0x1fa120u: goto label_1fa120;
        case 0x1fa124u: goto label_1fa124;
        case 0x1fa128u: goto label_1fa128;
        case 0x1fa12cu: goto label_1fa12c;
        case 0x1fa130u: goto label_1fa130;
        case 0x1fa134u: goto label_1fa134;
        case 0x1fa138u: goto label_1fa138;
        case 0x1fa13cu: goto label_1fa13c;
        case 0x1fa140u: goto label_1fa140;
        case 0x1fa144u: goto label_1fa144;
        case 0x1fa148u: goto label_1fa148;
        case 0x1fa14cu: goto label_1fa14c;
        case 0x1fa150u: goto label_1fa150;
        case 0x1fa154u: goto label_1fa154;
        case 0x1fa158u: goto label_1fa158;
        case 0x1fa15cu: goto label_1fa15c;
        case 0x1fa160u: goto label_1fa160;
        case 0x1fa164u: goto label_1fa164;
        case 0x1fa168u: goto label_1fa168;
        case 0x1fa16cu: goto label_1fa16c;
        case 0x1fa170u: goto label_1fa170;
        case 0x1fa174u: goto label_1fa174;
        case 0x1fa178u: goto label_1fa178;
        case 0x1fa17cu: goto label_1fa17c;
        case 0x1fa180u: goto label_1fa180;
        case 0x1fa184u: goto label_1fa184;
        case 0x1fa188u: goto label_1fa188;
        case 0x1fa18cu: goto label_1fa18c;
        case 0x1fa190u: goto label_1fa190;
        case 0x1fa194u: goto label_1fa194;
        case 0x1fa198u: goto label_1fa198;
        case 0x1fa19cu: goto label_1fa19c;
        case 0x1fa1a0u: goto label_1fa1a0;
        case 0x1fa1a4u: goto label_1fa1a4;
        case 0x1fa1a8u: goto label_1fa1a8;
        case 0x1fa1acu: goto label_1fa1ac;
        case 0x1fa1b0u: goto label_1fa1b0;
        case 0x1fa1b4u: goto label_1fa1b4;
        case 0x1fa1b8u: goto label_1fa1b8;
        case 0x1fa1bcu: goto label_1fa1bc;
        case 0x1fa1c0u: goto label_1fa1c0;
        case 0x1fa1c4u: goto label_1fa1c4;
        case 0x1fa1c8u: goto label_1fa1c8;
        case 0x1fa1ccu: goto label_1fa1cc;
        case 0x1fa1d0u: goto label_1fa1d0;
        case 0x1fa1d4u: goto label_1fa1d4;
        case 0x1fa1d8u: goto label_1fa1d8;
        case 0x1fa1dcu: goto label_1fa1dc;
        case 0x1fa1e0u: goto label_1fa1e0;
        case 0x1fa1e4u: goto label_1fa1e4;
        case 0x1fa1e8u: goto label_1fa1e8;
        case 0x1fa1ecu: goto label_1fa1ec;
        case 0x1fa1f0u: goto label_1fa1f0;
        case 0x1fa1f4u: goto label_1fa1f4;
        case 0x1fa1f8u: goto label_1fa1f8;
        case 0x1fa1fcu: goto label_1fa1fc;
        case 0x1fa200u: goto label_1fa200;
        case 0x1fa204u: goto label_1fa204;
        case 0x1fa208u: goto label_1fa208;
        case 0x1fa20cu: goto label_1fa20c;
        case 0x1fa210u: goto label_1fa210;
        case 0x1fa214u: goto label_1fa214;
        case 0x1fa218u: goto label_1fa218;
        case 0x1fa21cu: goto label_1fa21c;
        case 0x1fa220u: goto label_1fa220;
        case 0x1fa224u: goto label_1fa224;
        case 0x1fa228u: goto label_1fa228;
        case 0x1fa22cu: goto label_1fa22c;
        case 0x1fa230u: goto label_1fa230;
        case 0x1fa234u: goto label_1fa234;
        case 0x1fa238u: goto label_1fa238;
        case 0x1fa23cu: goto label_1fa23c;
        case 0x1fa240u: goto label_1fa240;
        case 0x1fa244u: goto label_1fa244;
        case 0x1fa248u: goto label_1fa248;
        case 0x1fa24cu: goto label_1fa24c;
        case 0x1fa250u: goto label_1fa250;
        case 0x1fa254u: goto label_1fa254;
        case 0x1fa258u: goto label_1fa258;
        case 0x1fa25cu: goto label_1fa25c;
        case 0x1fa260u: goto label_1fa260;
        case 0x1fa264u: goto label_1fa264;
        case 0x1fa268u: goto label_1fa268;
        case 0x1fa26cu: goto label_1fa26c;
        case 0x1fa270u: goto label_1fa270;
        case 0x1fa274u: goto label_1fa274;
        case 0x1fa278u: goto label_1fa278;
        case 0x1fa27cu: goto label_1fa27c;
        case 0x1fa280u: goto label_1fa280;
        case 0x1fa284u: goto label_1fa284;
        case 0x1fa288u: goto label_1fa288;
        case 0x1fa28cu: goto label_1fa28c;
        default: break;
    }

    ctx->pc = 0x1fa080u;

label_1fa080:
    // 0x1fa080: 0x27bdf920  addiu       $sp, $sp, -0x6E0
    ctx->pc = 0x1fa080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965536));
label_1fa084:
    // 0x1fa084: 0xffa40680  sd          $a0, 0x680($sp)
    ctx->pc = 0x1fa084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1664), GPR_U64(ctx, 4));
label_1fa088:
    // 0x1fa088: 0xffa50688  sd          $a1, 0x688($sp)
    ctx->pc = 0x1fa088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1672), GPR_U64(ctx, 5));
label_1fa08c:
    // 0x1fa08c: 0xffa60690  sd          $a2, 0x690($sp)
    ctx->pc = 0x1fa08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1680), GPR_U64(ctx, 6));
label_1fa090:
    // 0x1fa090: 0xafa405e0  sw          $a0, 0x5E0($sp)
    ctx->pc = 0x1fa090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1504), GPR_U32(ctx, 4));
label_1fa094:
    // 0x1fa094: 0x27a506e0  addiu       $a1, $sp, 0x6E0
    ctx->pc = 0x1fa094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1760));
label_1fa098:
    // 0x1fa098: 0xffa70698  sd          $a3, 0x698($sp)
    ctx->pc = 0x1fa098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1688), GPR_U64(ctx, 7));
label_1fa09c:
    // 0x1fa09c: 0x3e0302d  daddu       $a2, $ra, $zero
    ctx->pc = 0x1fa09cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 31) + (uint64_t)GPR_U64(ctx, 0));
label_1fa0a0:
    // 0x1fa0a0: 0x7fb005f0  sq          $s0, 0x5F0($sp)
    ctx->pc = 0x1fa0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1520), GPR_VEC(ctx, 16));
label_1fa0a4:
    // 0x1fa0a4: 0x7fb10600  sq          $s1, 0x600($sp)
    ctx->pc = 0x1fa0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1536), GPR_VEC(ctx, 17));
label_1fa0a8:
    // 0x1fa0a8: 0x7fb20610  sq          $s2, 0x610($sp)
    ctx->pc = 0x1fa0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1552), GPR_VEC(ctx, 18));
label_1fa0ac:
    // 0x1fa0ac: 0x7fb30620  sq          $s3, 0x620($sp)
    ctx->pc = 0x1fa0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1568), GPR_VEC(ctx, 19));
label_1fa0b0:
    // 0x1fa0b0: 0x7fb40630  sq          $s4, 0x630($sp)
    ctx->pc = 0x1fa0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1584), GPR_VEC(ctx, 20));
label_1fa0b4:
    // 0x1fa0b4: 0x7fb50640  sq          $s5, 0x640($sp)
    ctx->pc = 0x1fa0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1600), GPR_VEC(ctx, 21));
label_1fa0b8:
    // 0x1fa0b8: 0x7fb60650  sq          $s6, 0x650($sp)
    ctx->pc = 0x1fa0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1616), GPR_VEC(ctx, 22));
label_1fa0bc:
    // 0x1fa0bc: 0x7fb70660  sq          $s7, 0x660($sp)
    ctx->pc = 0x1fa0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1632), GPR_VEC(ctx, 23));
label_1fa0c0:
    // 0x1fa0c0: 0x7fbe0670  sq          $fp, 0x670($sp)
    ctx->pc = 0x1fa0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1648), GPR_VEC(ctx, 30));
label_1fa0c4:
    // 0x1fa0c4: 0xffbf06a0  sd          $ra, 0x6A0($sp)
    ctx->pc = 0x1fa0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1696), GPR_U64(ctx, 31));
label_1fa0c8:
    // 0x1fa0c8: 0xe7bf06d4  swc1        $f31, 0x6D4($sp)
    ctx->pc = 0x1fa0c8u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1748), bits); }
label_1fa0cc:
    // 0x1fa0cc: 0xe7be06d0  swc1        $f30, 0x6D0($sp)
    ctx->pc = 0x1fa0ccu;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1744), bits); }
label_1fa0d0:
    // 0x1fa0d0: 0xe7bd06cc  swc1        $f29, 0x6CC($sp)
    ctx->pc = 0x1fa0d0u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1740), bits); }
label_1fa0d4:
    // 0x1fa0d4: 0xe7bc06c8  swc1        $f28, 0x6C8($sp)
    ctx->pc = 0x1fa0d4u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1736), bits); }
label_1fa0d8:
    // 0x1fa0d8: 0xe7bb06c4  swc1        $f27, 0x6C4($sp)
    ctx->pc = 0x1fa0d8u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1732), bits); }
label_1fa0dc:
    // 0x1fa0dc: 0xe7ba06c0  swc1        $f26, 0x6C0($sp)
    ctx->pc = 0x1fa0dcu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1728), bits); }
label_1fa0e0:
    // 0x1fa0e0: 0xe7b906bc  swc1        $f25, 0x6BC($sp)
    ctx->pc = 0x1fa0e0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1724), bits); }
label_1fa0e4:
    // 0x1fa0e4: 0xe7b806b8  swc1        $f24, 0x6B8($sp)
    ctx->pc = 0x1fa0e4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1720), bits); }
label_1fa0e8:
    // 0x1fa0e8: 0xe7b706b4  swc1        $f23, 0x6B4($sp)
    ctx->pc = 0x1fa0e8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1716), bits); }
label_1fa0ec:
    // 0x1fa0ec: 0xe7b606b0  swc1        $f22, 0x6B0($sp)
    ctx->pc = 0x1fa0ecu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1712), bits); }
label_1fa0f0:
    // 0x1fa0f0: 0xe7b506ac  swc1        $f21, 0x6AC($sp)
    ctx->pc = 0x1fa0f0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1708), bits); }
label_1fa0f4:
    // 0x1fa0f4: 0xe7b406a8  swc1        $f20, 0x6A8($sp)
    ctx->pc = 0x1fa0f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1704), bits); }
label_1fa0f8:
    // 0x1fa0f8: 0xc07e4ae  jal         func_1F92B8
label_1fa0fc:
    if (ctx->pc == 0x1FA0FCu) {
        ctx->pc = 0x1FA0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA0F8u;
        // 0x1fa0fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FA100u;
        goto label_1fa100;
    }
    ctx->pc = 0x1FA0F8u;
    SET_GPR_U32(ctx, 31, 0x1FA100u);
    ctx->pc = 0x1FA0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA0F8u;
    // 0x1fa0fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F92B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F92B8u, 0x1FA0F8u, 0x1FA100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA100u;
label_1fa100:
    // 0x1fa100: 0x27ae02f0  addiu       $t6, $sp, 0x2F0
    ctx->pc = 0x1fa100u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_1fa104:
    // 0x1fa104: 0x3a0782d  daddu       $t7, $sp, $zero
    ctx->pc = 0x1fa104u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1fa108:
    // 0x1fa108: 0x27ad02c0  addiu       $t5, $sp, 0x2C0
    ctx->pc = 0x1fa108u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
label_1fa10c:
    // 0x1fa10c: 0xdde90000  ld          $t1, 0x0($t7)
    ctx->pc = 0x1fa10cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 0)));
label_1fa110:
    // 0x1fa110: 0xddea0008  ld          $t2, 0x8($t7)
    ctx->pc = 0x1fa110u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 15), 8)));
label_1fa114:
    // 0x1fa114: 0xddeb0010  ld          $t3, 0x10($t7)
    ctx->pc = 0x1fa114u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 15), 16)));
label_1fa118:
    // 0x1fa118: 0xddec0018  ld          $t4, 0x18($t7)
    ctx->pc = 0x1fa118u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 24)));
label_1fa11c:
    // 0x1fa11c: 0xfdc90000  sd          $t1, 0x0($t6)
    ctx->pc = 0x1fa11cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 9));
label_1fa120:
    // 0x1fa120: 0xfdca0008  sd          $t2, 0x8($t6)
    ctx->pc = 0x1fa120u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 10));
label_1fa124:
    // 0x1fa124: 0xfdcb0010  sd          $t3, 0x10($t6)
    ctx->pc = 0x1fa124u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 16), GPR_U64(ctx, 11));
label_1fa128:
    // 0x1fa128: 0xfdcc0018  sd          $t4, 0x18($t6)
    ctx->pc = 0x1fa128u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 24), GPR_U64(ctx, 12));
label_1fa12c:
    // 0x1fa12c: 0xdde90020  ld          $t1, 0x20($t7)
    ctx->pc = 0x1fa12cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 32)));
label_1fa130:
    // 0x1fa130: 0xddea0028  ld          $t2, 0x28($t7)
    ctx->pc = 0x1fa130u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 15), 40)));
label_1fa134:
    // 0x1fa134: 0xddeb0030  ld          $t3, 0x30($t7)
    ctx->pc = 0x1fa134u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 15), 48)));
label_1fa138:
    // 0x1fa138: 0xddec0038  ld          $t4, 0x38($t7)
    ctx->pc = 0x1fa138u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 56)));
label_1fa13c:
    // 0x1fa13c: 0xfdc90020  sd          $t1, 0x20($t6)
    ctx->pc = 0x1fa13cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 32), GPR_U64(ctx, 9));
label_1fa140:
    // 0x1fa140: 0xfdca0028  sd          $t2, 0x28($t6)
    ctx->pc = 0x1fa140u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 40), GPR_U64(ctx, 10));
label_1fa144:
    // 0x1fa144: 0xfdcb0030  sd          $t3, 0x30($t6)
    ctx->pc = 0x1fa144u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 48), GPR_U64(ctx, 11));
label_1fa148:
    // 0x1fa148: 0xfdcc0038  sd          $t4, 0x38($t6)
    ctx->pc = 0x1fa148u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 56), GPR_U64(ctx, 12));
label_1fa14c:
    // 0x1fa14c: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x1fa14cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
label_1fa150:
    // 0x1fa150: 0x15edffee  bne         $t7, $t5, . + 4 + (-0x12 << 2)
label_1fa154:
    if (ctx->pc == 0x1FA154u) {
        ctx->pc = 0x1FA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA150u;
        // 0x1fa154: 0x25ce0040  addiu       $t6, $t6, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FA158u;
        goto label_1fa158;
    }
    ctx->pc = 0x1FA150u;
    {
        const bool branch_taken_0x1fa150 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1FA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA150u;
        // 0x1fa154: 0x25ce0040  addiu       $t6, $t6, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa150) {
            ctx->pc = 0x1FA10Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa10c;
        }
    }
    ctx->pc = 0x1FA158u;
label_1fa158:
    // 0x1fa158: 0xdded0000  ld          $t5, 0x0($t7)
    ctx->pc = 0x1fa158u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 0)));
label_1fa15c:
    // 0x1fa15c: 0xdde90008  ld          $t1, 0x8($t7)
    ctx->pc = 0x1fa15cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 8)));
label_1fa160:
    // 0x1fa160: 0xddea0010  ld          $t2, 0x10($t7)
    ctx->pc = 0x1fa160u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 15), 16)));
label_1fa164:
    // 0x1fa164: 0xddeb0018  ld          $t3, 0x18($t7)
    ctx->pc = 0x1fa164u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 15), 24)));
label_1fa168:
    // 0x1fa168: 0xfdcd0000  sd          $t5, 0x0($t6)
    ctx->pc = 0x1fa168u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 13));
label_1fa16c:
    // 0x1fa16c: 0xfdc90008  sd          $t1, 0x8($t6)
    ctx->pc = 0x1fa16cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 9));
label_1fa170:
    // 0x1fa170: 0xfdca0010  sd          $t2, 0x10($t6)
    ctx->pc = 0x1fa170u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 16), GPR_U64(ctx, 10));
label_1fa174:
    // 0x1fa174: 0xfdcb0018  sd          $t3, 0x18($t6)
    ctx->pc = 0x1fa174u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 24), GPR_U64(ctx, 11));
label_1fa178:
    // 0x1fa178: 0xdded0020  ld          $t5, 0x20($t7)
    ctx->pc = 0x1fa178u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 32)));
label_1fa17c:
    // 0x1fa17c: 0xfdcd0020  sd          $t5, 0x20($t6)
    ctx->pc = 0x1fa17cu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 32), GPR_U64(ctx, 13));
label_1fa180:
    // 0x1fa180: 0x8fac05e0  lw          $t4, 0x5E0($sp)
    ctx->pc = 0x1fa180u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1504)));
label_1fa184:
    // 0x1fa184: 0xdd8f0010  ld          $t7, 0x10($t4)
    ctx->pc = 0x1fa184u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 12), 16)));
label_1fa188:
    // 0x1fa188: 0x15e0002d  bnez        $t7, . + 4 + (0x2D << 2)
label_1fa18c:
    if (ctx->pc == 0x1FA18Cu) {
        ctx->pc = 0x1FA18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA188u;
        // 0x1fa18c: 0x8fa405e0  lw          $a0, 0x5E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1504)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FA190u;
        goto label_1fa190;
    }
    ctx->pc = 0x1FA188u;
    {
        const bool branch_taken_0x1fa188 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA188u;
        // 0x1fa18c: 0x8fa405e0  lw          $a0, 0x5E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa188) {
            ctx->pc = 0x1FA240u;
            goto label_1fa240;
        }
    }
    ctx->pc = 0x1FA190u;
label_1fa190:
    // 0x1fa190: 0xc07e672  jal         func_1F99C8
label_1fa194:
    if (ctx->pc == 0x1FA194u) {
        ctx->pc = 0x1FA194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA190u;
        // 0x1fa194: 0x27a502f0  addiu       $a1, $sp, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FA198u;
        goto label_1fa198;
    }
    ctx->pc = 0x1FA190u;
    SET_GPR_U32(ctx, 31, 0x1FA198u);
    ctx->pc = 0x1FA194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA190u;
    // 0x1fa194: 0x27a502f0  addiu       $a1, $sp, 0x2F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F99C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F99C8u, 0x1FA190u, 0x1FA198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA198u;
label_1fa198:
    // 0x1fa198: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1fa198u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1fa19c:
    // 0x1fa19c: 0x104f0004  beq         $v0, $t7, . + 4 + (0x4 << 2)
label_1fa1a0:
    if (ctx->pc == 0x1FA1A0u) {
        ctx->pc = 0x1FA1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA19Cu;
        // 0x1fa1a0: 0x27a502f0  addiu       $a1, $sp, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FA1A4u;
        goto label_1fa1a4;
    }
    ctx->pc = 0x1FA19Cu;
    {
        const bool branch_taken_0x1fa19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x1FA1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA19Cu;
        // 0x1fa1a0: 0x27a502f0  addiu       $a1, $sp, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa19c) {
            ctx->pc = 0x1FA1B0u;
            goto label_1fa1b0;
        }
    }
    ctx->pc = 0x1FA1A4u;
label_1fa1a4:
    // 0x1fa1a4: 0xc07f562  jal         func_1FD588
label_1fa1a8:
    if (ctx->pc == 0x1FA1A8u) {
        ctx->pc = 0x1FA1ACu;
        goto label_1fa1ac;
    }
    ctx->pc = 0x1FA1A4u;
    SET_GPR_U32(ctx, 31, 0x1FA1ACu);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1FA1A4u, 0x1FA1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA1ACu;
label_1fa1ac:
    // 0x1fa1ac: 0x0  nop
    ctx->pc = 0x1fa1acu;
    // NOP
label_1fa1b0:
    // 0x1fa1b0: 0xc07e4d4  jal         func_1F9350
label_1fa1b4:
    if (ctx->pc == 0x1FA1B4u) {
        ctx->pc = 0x1FA1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA1B0u;
        // 0x1fa1b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FA1B8u;
        goto label_1fa1b8;
    }
    ctx->pc = 0x1FA1B0u;
    SET_GPR_U32(ctx, 31, 0x1FA1B8u);
    ctx->pc = 0x1FA1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA1B0u;
    // 0x1fa1b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9350u, 0x1FA1B0u, 0x1FA1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA1B8u;
label_1fa1b8:
    // 0x1fa1b8: 0x8faf05b8  lw          $t7, 0x5B8($sp)
    ctx->pc = 0x1fa1b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1464)));
label_1fa1bc:
    // 0x1fa1bc: 0x27ad06a0  addiu       $t5, $sp, 0x6A0
    ctx->pc = 0x1fa1bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 1696));
label_1fa1c0:
    // 0x1fa1c0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1fa1c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_1fa1c4:
    // 0x1fa1c4: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1fa1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
label_1fa1c8:
    // 0x1fa1c8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1fa1c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
label_1fa1cc:
    // 0x1fa1cc: 0x246306e0  addiu       $v1, $v1, 0x6E0
    ctx->pc = 0x1fa1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1760));
label_1fa1d0:
    // 0x1fa1d0: 0xdfa40680  ld          $a0, 0x680($sp)
    ctx->pc = 0x1fa1d0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 1664)));
label_1fa1d4:
    // 0x1fa1d4: 0xdfa50688  ld          $a1, 0x688($sp)
    ctx->pc = 0x1fa1d4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 1672)));
label_1fa1d8:
    // 0x1fa1d8: 0xdfa60690  ld          $a2, 0x690($sp)
    ctx->pc = 0x1fa1d8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 1680)));
label_1fa1dc:
    // 0x1fa1dc: 0xdfa70698  ld          $a3, 0x698($sp)
    ctx->pc = 0x1fa1dcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 1688)));
label_1fa1e0:
    // 0x1fa1e0: 0x7bb005f0  lq          $s0, 0x5F0($sp)
    ctx->pc = 0x1fa1e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1520)));
label_1fa1e4:
    // 0x1fa1e4: 0x7bb10600  lq          $s1, 0x600($sp)
    ctx->pc = 0x1fa1e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1536)));
label_1fa1e8:
    // 0x1fa1e8: 0x7bb20610  lq          $s2, 0x610($sp)
    ctx->pc = 0x1fa1e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1552)));
label_1fa1ec:
    // 0x1fa1ec: 0x7bb30620  lq          $s3, 0x620($sp)
    ctx->pc = 0x1fa1ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1568)));
label_1fa1f0:
    // 0x1fa1f0: 0x7bb40630  lq          $s4, 0x630($sp)
    ctx->pc = 0x1fa1f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1584)));
label_1fa1f4:
    // 0x1fa1f4: 0x7bb50640  lq          $s5, 0x640($sp)
    ctx->pc = 0x1fa1f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1600)));
label_1fa1f8:
    // 0x1fa1f8: 0x7bb60650  lq          $s6, 0x650($sp)
    ctx->pc = 0x1fa1f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1616)));
label_1fa1fc:
    // 0x1fa1fc: 0x7bb70660  lq          $s7, 0x660($sp)
    ctx->pc = 0x1fa1fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1632)));
label_1fa200:
    // 0x1fa200: 0x7bbe0670  lq          $fp, 0x670($sp)
    ctx->pc = 0x1fa200u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1648)));
label_1fa204:
    // 0x1fa204: 0xdfbf06a0  ld          $ra, 0x6A0($sp)
    ctx->pc = 0x1fa204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1696)));
label_1fa208:
    // 0x1fa208: 0xc7bf06d4  lwc1        $f31, 0x6D4($sp)
    ctx->pc = 0x1fa208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1748)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
label_1fa20c:
    // 0x1fa20c: 0xc7be06d0  lwc1        $f30, 0x6D0($sp)
    ctx->pc = 0x1fa20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
label_1fa210:
    // 0x1fa210: 0xc7bd06cc  lwc1        $f29, 0x6CC($sp)
    ctx->pc = 0x1fa210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
label_1fa214:
    // 0x1fa214: 0xc7bc06c8  lwc1        $f28, 0x6C8($sp)
    ctx->pc = 0x1fa214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1736)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
label_1fa218:
    // 0x1fa218: 0xc7bb06c4  lwc1        $f27, 0x6C4($sp)
    ctx->pc = 0x1fa218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1732)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
label_1fa21c:
    // 0x1fa21c: 0xc7ba06c0  lwc1        $f26, 0x6C0($sp)
    ctx->pc = 0x1fa21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
label_1fa220:
    // 0x1fa220: 0xc7b906bc  lwc1        $f25, 0x6BC($sp)
    ctx->pc = 0x1fa220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_1fa224:
    // 0x1fa224: 0xc7b806b8  lwc1        $f24, 0x6B8($sp)
    ctx->pc = 0x1fa224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_1fa228:
    // 0x1fa228: 0xc7b706b4  lwc1        $f23, 0x6B4($sp)
    ctx->pc = 0x1fa228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1716)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_1fa22c:
    // 0x1fa22c: 0xc7b606b0  lwc1        $f22, 0x6B0($sp)
    ctx->pc = 0x1fa22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_1fa230:
    // 0x1fa230: 0xc7b506ac  lwc1        $f21, 0x6AC($sp)
    ctx->pc = 0x1fa230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1fa234:
    // 0x1fa234: 0xc7b406a8  lwc1        $f20, 0x6A8($sp)
    ctx->pc = 0x1fa234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1fa238:
    // 0x1fa238: 0x3e00008  jr          $ra
label_1fa23c:
    if (ctx->pc == 0x1FA23Cu) {
        ctx->pc = 0x1FA23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA238u;
        // 0x1fa23c: 0x3a3e821  addu        $sp, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FA240u;
        goto label_1fa240;
    }
    ctx->pc = 0x1FA238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA238u;
        // 0x1fa23c: 0x3a3e821  addu        $sp, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA240u;
label_1fa240:
    // 0x1fa240: 0xc07e758  jal         func_1F9D60
label_1fa244:
    if (ctx->pc == 0x1FA244u) {
        ctx->pc = 0x1FA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA240u;
        // 0x1fa244: 0x27a502f0  addiu       $a1, $sp, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FA248u;
        goto label_1fa248;
    }
    ctx->pc = 0x1FA240u;
    SET_GPR_U32(ctx, 31, 0x1FA248u);
    ctx->pc = 0x1FA244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA240u;
    // 0x1fa244: 0x27a502f0  addiu       $a1, $sp, 0x2F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9D60u, 0x1FA240u, 0x1FA248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA248u;
label_1fa248:
    // 0x1fa248: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
label_1fa24c:
    if (ctx->pc == 0x1FA24Cu) {
        ctx->pc = 0x1FA24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA248u;
        // 0x1fa24c: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FA250u;
        goto label_1fa250;
    }
    ctx->pc = 0x1FA248u;
    {
        const bool branch_taken_0x1fa248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA248u;
        // 0x1fa24c: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa248) {
            ctx->pc = 0x1FA19Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa19c;
        }
    }
    ctx->pc = 0x1FA250u;
label_1fa250:
    // 0x1fa250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fa250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1fa254:
    // 0x1fa254: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1fa254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fa258:
    // 0x1fa258: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fa258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1fa25c:
    // 0x1fa25c: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1fa25cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1fa260:
    // 0x1fa260: 0x1e0f809  jalr        $t7
label_1fa264:
    if (ctx->pc == 0x1FA264u) {
        ctx->pc = 0x1FA264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA260u;
        // 0x1fa264: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FA268u;
        goto label_1fa268;
    }
    ctx->pc = 0x1FA260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1FA268u);
        ctx->pc = 0x1FA264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA260u;
        // 0x1fa264: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA260u, 0x1FA268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FA268u;
label_1fa268:
    // 0x1fa268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fa268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fa26c:
    // 0x1fa26c: 0x3e00008  jr          $ra
label_1fa270:
    if (ctx->pc == 0x1FA270u) {
        ctx->pc = 0x1FA270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA26Cu;
        // 0x1fa270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FA274u;
        goto label_1fa274;
    }
    ctx->pc = 0x1FA26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA26Cu;
        // 0x1fa270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA274u;
label_1fa274:
    // 0x1fa274: 0x0  nop
    ctx->pc = 0x1fa274u;
    // NOP
label_1fa278:
    // 0x1fa278: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1fa278u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1fa27c:
    // 0x1fa27c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1fa27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1fa280:
    // 0x1fa280: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1fa280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1fa284:
    // 0x1fa284: 0x3e00008  jr          $ra
label_1fa288:
    if (ctx->pc == 0x1FA288u) {
        ctx->pc = 0x1FA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA284u;
        // 0x1fa288: 0xdde20000  ld          $v0, 0x0($t7) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FA28Cu;
        goto label_1fa28c;
    }
    ctx->pc = 0x1FA284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA284u;
        // 0x1fa288: 0xdde20000  ld          $v0, 0x0($t7) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA28Cu;
label_1fa28c:
    // 0x1fa28c: 0x0  nop
    ctx->pc = 0x1fa28cu;
    // NOP
    ctx->pc = 0x1fa290u;
}

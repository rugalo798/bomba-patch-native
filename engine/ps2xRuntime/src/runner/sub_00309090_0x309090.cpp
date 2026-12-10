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

// Function: sub_00309090
// Address: 0x309090 - 0x3096b0
void sub_00309090_0x309090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309090_0x309090");
#endif

    switch (ctx->pc) {
        case 0x3090ecu: goto label_3090ec;
        case 0x3090fcu: goto label_3090fc;
        case 0x30910cu: goto label_30910c;
        case 0x30911cu: goto label_30911c;
        case 0x30912cu: goto label_30912c;
        case 0x3091c8u: goto label_3091c8;
        case 0x309218u: goto label_309218;
        case 0x309228u: goto label_309228;
        case 0x309230u: goto label_309230;
        case 0x309248u: goto label_309248;
        case 0x309254u: goto label_309254;
        case 0x309260u: goto label_309260;
        case 0x309270u: goto label_309270;
        case 0x30927cu: goto label_30927c;
        case 0x3092ccu: goto label_3092cc;
        case 0x3092fcu: goto label_3092fc;
        case 0x309320u: goto label_309320;
        case 0x30933cu: goto label_30933c;
        case 0x309358u: goto label_309358;
        case 0x309370u: goto label_309370;
        case 0x30937cu: goto label_30937c;
        case 0x309388u: goto label_309388;
        case 0x309390u: goto label_309390;
        case 0x30939cu: goto label_30939c;
        case 0x3093c0u: goto label_3093c0;
        case 0x3093c8u: goto label_3093c8;
        case 0x3093d4u: goto label_3093d4;
        case 0x3093e0u: goto label_3093e0;
        case 0x3093ecu: goto label_3093ec;
        case 0x309430u: goto label_309430;
        case 0x30945cu: goto label_30945c;
        case 0x3094a0u: goto label_3094a0;
        case 0x3094d0u: goto label_3094d0;
        case 0x3094dcu: goto label_3094dc;
        case 0x309504u: goto label_309504;
        case 0x309510u: goto label_309510;
        case 0x309518u: goto label_309518;
        case 0x309530u: goto label_309530;
        case 0x30953cu: goto label_30953c;
        case 0x309544u: goto label_309544;
        case 0x309564u: goto label_309564;
        case 0x309570u: goto label_309570;
        case 0x309578u: goto label_309578;
        case 0x309590u: goto label_309590;
        case 0x30959cu: goto label_30959c;
        case 0x3095a8u: goto label_3095a8;
        case 0x3095b4u: goto label_3095b4;
        case 0x3095c0u: goto label_3095c0;
        case 0x3095ccu: goto label_3095cc;
        case 0x3095d8u: goto label_3095d8;
        case 0x3095e8u: goto label_3095e8;
        case 0x3095f8u: goto label_3095f8;
        case 0x309608u: goto label_309608;
        case 0x309618u: goto label_309618;
        case 0x309628u: goto label_309628;
        case 0x309648u: goto label_309648;
        case 0x309658u: goto label_309658;
        case 0x309668u: goto label_309668;
        case 0x309678u: goto label_309678;
        default: break;
    }

    ctx->pc = 0x309090u;

    // 0x309090: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x309090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x309094: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x309094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x309098: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x309098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x30909c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x30909cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x3090a0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3090a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3090a4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3090a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3090a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3090a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3090ac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3090acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3090b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3090b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3090b4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3090b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3090b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3090b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3090bc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3090bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3090c0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3090c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3090c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3090c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3090c8: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x3090c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x3090cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3090ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3090d0: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x3090d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x3090d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3090d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3090d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3090d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3090dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3090dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3090e0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x3090e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x3090e4: 0xc0bcc88  jal         func_2F3220
    ctx->pc = 0x3090E4u;
    SET_GPR_U32(ctx, 31, 0x3090ECu);
    ctx->pc = 0x3090E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3090E4u;
    // 0x3090e8: 0x2451004c  addiu       $s1, $v0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3220u, 0x3090E4u, 0x3090ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3090ECu;
label_3090ec:
    // 0x3090ec: 0xa7a2013c  sh          $v0, 0x13C($sp)
    ctx->pc = 0x3090ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 316), (uint16_t)GPR_U32(ctx, 2));
    // 0x3090f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3090f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3090f4: 0xc0bcc88  jal         func_2F3220
    ctx->pc = 0x3090F4u;
    SET_GPR_U32(ctx, 31, 0x3090FCu);
    ctx->pc = 0x3090F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3090F4u;
    // 0x3090f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3220u, 0x3090F4u, 0x3090FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3090FCu;
label_3090fc:
    // 0x3090fc: 0xa7a2013e  sh          $v0, 0x13E($sp)
    ctx->pc = 0x3090fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 318), (uint16_t)GPR_U32(ctx, 2));
    // 0x309100: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x309100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309104: 0xc0bcc88  jal         func_2F3220
    ctx->pc = 0x309104u;
    SET_GPR_U32(ctx, 31, 0x30910Cu);
    ctx->pc = 0x309108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309104u;
    // 0x309108: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3220u, 0x309104u, 0x30910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30910Cu;
label_30910c:
    // 0x30910c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x30910cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309110: 0xa7a20138  sh          $v0, 0x138($sp)
    ctx->pc = 0x309110u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 312), (uint16_t)GPR_U32(ctx, 2));
    // 0x309114: 0xc0bcc88  jal         func_2F3220
    ctx->pc = 0x309114u;
    SET_GPR_U32(ctx, 31, 0x30911Cu);
    ctx->pc = 0x309118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309114u;
    // 0x309118: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3220u, 0x309114u, 0x30911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30911Cu;
label_30911c:
    // 0x30911c: 0xa7a2013a  sh          $v0, 0x13A($sp)
    ctx->pc = 0x30911cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 314), (uint16_t)GPR_U32(ctx, 2));
    // 0x309120: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x309120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309124: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x309124u;
    SET_GPR_U32(ctx, 31, 0x30912Cu);
    ctx->pc = 0x309128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309124u;
    // 0x309128: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x309124u, 0x30912Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30912Cu;
label_30912c:
    // 0x30912c: 0x240f026  xor         $fp, $s2, $zero
    ctx->pc = 0x30912cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 0));
    // 0x309130: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x309130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309134: 0x2fde0001  sltiu       $fp, $fp, 0x1
    ctx->pc = 0x309134u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x309138: 0x3a560001  xori        $s6, $s2, 0x1
    ctx->pc = 0x309138u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x30913c: 0x1e102b  sltu        $v0, $zero, $fp
    ctx->pc = 0x30913cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x309140: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x309140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x309144: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x309144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x309148: 0x7fa20120  sq          $v0, 0x120($sp)
    ctx->pc = 0x309148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 2));
    // 0x30914c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x30914cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x309150: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x309150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x309154: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x309154u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x309158: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x309158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x30915c: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x30915cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x309160: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x309160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x309164: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x309164u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x309168: 0x8c8608d0  lw          $a2, 0x8D0($a0)
    ctx->pc = 0x309168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2256)));
    // 0x30916c: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x30916cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x309170: 0x161040  sll         $v0, $s6, 1
    ctx->pc = 0x309170u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
    // 0x309174: 0x8477013c  lh          $s7, 0x13C($v1)
    ctx->pc = 0x309174u;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 316)));
    // 0x309178: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x309178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x30917c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30917cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309180: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x309180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x309184: 0x8442013c  lh          $v0, 0x13C($v0)
    ctx->pc = 0x309184u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 316)));
    // 0x309188: 0x28a30005  slti        $v1, $a1, 0x5
    ctx->pc = 0x309188u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x30918c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30918cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309190: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x309190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x309194: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x309194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x309198: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x309198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
    // 0x30919c: 0x28c20003  slti        $v0, $a2, 0x3
    ctx->pc = 0x30919cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3091a0: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x3091a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x3091a4: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x3091a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x3091a8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3091a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3091ac: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x3091acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x3091b0: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x3091b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3091b4: 0x571023  subu        $v0, $v0, $s7
    ctx->pc = 0x3091b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x3091b8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x3091b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x3091bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x3091bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x3091c0: 0xc0c5cd4  jal         func_317350
    ctx->pc = 0x3091C0u;
    SET_GPR_U32(ctx, 31, 0x3091C8u);
    ctx->pc = 0x3091C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3091C0u;
    // 0x3091c4: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317350u, 0x3091C0u, 0x3091C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3091C8u;
label_3091c8:
    // 0x3091c8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3091C8u;
    {
        const bool branch_taken_0x3091c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3091c8) {
            ctx->pc = 0x3091CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3091C8u;
            // 0x3091cc: 0xa6200038  sh          $zero, 0x38($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 56), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3091DCu;
            goto label_3091dc;
        }
    }
    ctx->pc = 0x3091D0u;
    // 0x3091d0: 0x86220038  lh          $v0, 0x38($s1)
    ctx->pc = 0x3091d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x3091d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3091d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3091d8: 0xa6220038  sh          $v0, 0x38($s1)
    ctx->pc = 0x3091d8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 56), (uint16_t)GPR_U32(ctx, 2));
label_3091dc:
    // 0x3091dc: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x3091dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x3091e0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x3091e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3091e4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3091E4u;
    {
        const bool branch_taken_0x3091e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3091e4) {
            ctx->pc = 0x309228u;
            goto label_309228;
        }
    }
    ctx->pc = 0x3091ECu;
    // 0x3091ec: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x3091ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x3091f0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3091F0u;
    {
        const bool branch_taken_0x3091f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3091f0) {
            ctx->pc = 0x309228u;
            goto label_309228;
        }
    }
    ctx->pc = 0x3091F8u;
    // 0x3091f8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x3091f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3091fc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3091FCu;
    {
        const bool branch_taken_0x3091fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3091fc) {
            ctx->pc = 0x309218u;
            goto label_309218;
        }
    }
    ctx->pc = 0x309204u;
    // 0x309204: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x309204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x309208: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309208u;
    {
        const bool branch_taken_0x309208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309208) {
            ctx->pc = 0x309218u;
            goto label_309218;
        }
    }
    ctx->pc = 0x309210u;
    // 0x309210: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x309210u;
    {
        const bool branch_taken_0x309210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309210u;
        // 0x309214: 0x26310034  addiu       $s1, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309210) {
            ctx->pc = 0x309230u;
            goto label_309230;
        }
    }
    ctx->pc = 0x309218u;
label_309218:
    // 0x309218: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x309218u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x30921c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x30921cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x309220: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x309220u;
    {
        const bool branch_taken_0x309220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309220u;
        // 0x309224: 0x245108e0  addiu       $s1, $v0, 0x8E0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 2272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309220) {
            ctx->pc = 0x309230u;
            goto label_309230;
        }
    }
    ctx->pc = 0x309228u;
label_309228:
    // 0x309228: 0x10000113  b           . + 4 + (0x113 << 2)
    ctx->pc = 0x309228u;
    {
        const bool branch_taken_0x309228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309228u;
        // 0x30922c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309228) {
            ctx->pc = 0x309678u;
            goto label_309678;
        }
    }
    ctx->pc = 0x309230u;
label_309230:
    // 0x309230: 0x2a01000e  slti        $at, $s0, 0xE
    ctx->pc = 0x309230u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x309234: 0x14200048  bnez        $at, . + 4 + (0x48 << 2)
    ctx->pc = 0x309234u;
    {
        const bool branch_taken_0x309234 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x309238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309234u;
        // 0x309238: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309234) {
            ctx->pc = 0x309358u;
            goto label_309358;
        }
    }
    ctx->pc = 0x30923Cu;
    // 0x30923c: 0x2a010013  slti        $at, $s0, 0x13
    ctx->pc = 0x30923cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x309240: 0x502000b0  beql        $at, $zero, . + 4 + (0xB0 << 2)
    ctx->pc = 0x309240u;
    {
        const bool branch_taken_0x309240 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x309240) {
            ctx->pc = 0x309244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309240u;
            // 0x309244: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309504u;
            goto label_309504;
        }
    }
    ctx->pc = 0x309248u;
label_309248:
    // 0x309248: 0x2a010013  slti        $at, $s0, 0x13
    ctx->pc = 0x309248u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x30924c: 0x502000b0  beql        $at, $zero, . + 4 + (0xB0 << 2)
    ctx->pc = 0x30924Cu;
    {
        const bool branch_taken_0x30924c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30924c) {
            ctx->pc = 0x309250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30924Cu;
            // 0x309250: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309510u;
            goto label_309510;
        }
    }
    ctx->pc = 0x309254u;
label_309254:
    // 0x309254: 0x7ba20110  lq          $v0, 0x110($sp)
    ctx->pc = 0x309254u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x309258: 0x544000b5  bnel        $v0, $zero, . + 4 + (0xB5 << 2)
    ctx->pc = 0x309258u;
    {
        const bool branch_taken_0x309258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x309258) {
            ctx->pc = 0x30925Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309258u;
            // 0x30925c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309530u;
            goto label_309530;
        }
    }
    ctx->pc = 0x309260u;
label_309260:
    // 0x309260: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x309260u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x309264: 0x57082a  slt         $at, $v0, $s7
    ctx->pc = 0x309264u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x309268: 0x542000b4  bnel        $at, $zero, . + 4 + (0xB4 << 2)
    ctx->pc = 0x309268u;
    {
        const bool branch_taken_0x309268 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x309268) {
            ctx->pc = 0x30926Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309268u;
            // 0x30926c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30953Cu;
            goto label_30953c;
        }
    }
    ctx->pc = 0x309270u;
label_309270:
    // 0x309270: 0x92820037  lbu         $v0, 0x37($s4)
    ctx->pc = 0x309270u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 55)));
    // 0x309274: 0x505200bb  beql        $v0, $s2, . + 4 + (0xBB << 2)
    ctx->pc = 0x309274u;
    {
        const bool branch_taken_0x309274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x309274) {
            ctx->pc = 0x309278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309274u;
            // 0x309278: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309564u;
            goto label_309564;
        }
    }
    ctx->pc = 0x30927Cu;
label_30927c:
    // 0x30927c: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x30927cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x309280: 0x2e2082a  slt         $at, $s7, $v0
    ctx->pc = 0x309280u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x309284: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x309284u;
    {
        const bool branch_taken_0x309284 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x309284) {
            ctx->pc = 0x3092BCu;
            goto label_3092bc;
        }
    }
    ctx->pc = 0x30928Cu;
    // 0x30928c: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x30928cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x309290: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x309290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x309294: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x309294u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x309298: 0x84630138  lh          $v1, 0x138($v1)
    ctx->pc = 0x309298u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 312)));
    // 0x30929c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x30929cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x3092a0: 0x84420138  lh          $v0, 0x138($v0)
    ctx->pc = 0x3092a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 312)));
    // 0x3092a4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x3092a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3092a8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x3092A8u;
    {
        const bool branch_taken_0x3092a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3092a8) {
            ctx->pc = 0x3092BCu;
            goto label_3092bc;
        }
    }
    ctx->pc = 0x3092B0u;
    // 0x3092b0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3092b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3092b4: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x3092b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x3092b8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3092b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3092bc:
    // 0x3092bc: 0x2602fff1  addiu       $v0, $s0, -0xF
    ctx->pc = 0x3092bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967281));
    // 0x3092c0: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x3092c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x3092c4: 0x542000aa  bnel        $at, $zero, . + 4 + (0xAA << 2)
    ctx->pc = 0x3092C4u;
    {
        const bool branch_taken_0x3092c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3092c4) {
            ctx->pc = 0x3092C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3092C4u;
            // 0x3092c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309570u;
            goto label_309570;
        }
    }
    ctx->pc = 0x3092CCu;
label_3092cc:
    // 0x3092cc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x3092ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3092d0: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3092D0u;
    {
        const bool branch_taken_0x3092d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3092d0) {
            ctx->pc = 0x3092F0u;
            goto label_3092f0;
        }
    }
    ctx->pc = 0x3092D8u;
    // 0x3092d8: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x3092d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x3092dc: 0x14560004  bne         $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x3092DCu;
    {
        const bool branch_taken_0x3092dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x3092dc) {
            ctx->pc = 0x3092F0u;
            goto label_3092f0;
        }
    }
    ctx->pc = 0x3092E4u;
    // 0x3092e4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3092e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3092e8: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x3092e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x3092ec: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3092ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3092f0:
    // 0x3092f0: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x3092f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3092f4: 0x544000a6  bnel        $v0, $zero, . + 4 + (0xA6 << 2)
    ctx->pc = 0x3092F4u;
    {
        const bool branch_taken_0x3092f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3092f4) {
            ctx->pc = 0x3092F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3092F4u;
            // 0x3092f8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309590u;
            goto label_309590;
        }
    }
    ctx->pc = 0x3092FCu;
label_3092fc:
    // 0x3092fc: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x3092fcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x309300: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x309300u;
    {
        const bool branch_taken_0x309300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x309300) {
            ctx->pc = 0x309334u;
            goto label_309334;
        }
    }
    ctx->pc = 0x309308u;
    // 0x309308: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x309308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x30930c: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x30930Cu;
    {
        const bool branch_taken_0x30930c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x30930c) {
            ctx->pc = 0x309334u;
            goto label_309334;
        }
    }
    ctx->pc = 0x309314u;
    // 0x309314: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x309314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309318: 0xc0c5cd4  jal         func_317350
    ctx->pc = 0x309318u;
    SET_GPR_U32(ctx, 31, 0x309320u);
    ctx->pc = 0x30931Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309318u;
    // 0x30931c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317350u, 0x309318u, 0x309320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309320u;
label_309320:
    // 0x309320: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x309320u;
    {
        const bool branch_taken_0x309320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x309320) {
            ctx->pc = 0x309334u;
            goto label_309334;
        }
    }
    ctx->pc = 0x309328u;
    // 0x309328: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x309328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x30932c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x30932cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x309330: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x309330u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_309334:
    // 0x309334: 0x57c00099  bnel        $fp, $zero, . + 4 + (0x99 << 2)
    ctx->pc = 0x309334u;
    {
        const bool branch_taken_0x309334 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x309334) {
            ctx->pc = 0x309338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309334u;
            // 0x309338: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30959Cu;
            goto label_30959c;
        }
    }
    ctx->pc = 0x30933Cu;
label_30933c:
    // 0x30933c: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x30933cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x309340: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x309340u;
    {
        const bool branch_taken_0x309340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x309340) {
            ctx->pc = 0x3094FCu;
            goto label_3094fc;
        }
    }
    ctx->pc = 0x309348u;
    // 0x309348: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x309348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x30934c: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x30934cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x309350: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x309350u;
    {
        const bool branch_taken_0x309350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309350u;
        // 0x309354: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309350) {
            ctx->pc = 0x3094FCu;
            goto label_3094fc;
        }
    }
    ctx->pc = 0x309358u;
label_309358:
    // 0x309358: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x309358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x30935c: 0x56020018  bnel        $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x30935Cu;
    {
        const bool branch_taken_0x30935c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x30935c) {
            ctx->pc = 0x309360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30935Cu;
            // 0x309360: 0x7ba200f0  lq          $v0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3093C0u;
            goto label_3093c0;
        }
    }
    ctx->pc = 0x309364u;
    // 0x309364: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x309364u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x309368: 0x5440008f  bnel        $v0, $zero, . + 4 + (0x8F << 2)
    ctx->pc = 0x309368u;
    {
        const bool branch_taken_0x309368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x309368) {
            ctx->pc = 0x30936Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309368u;
            // 0x30936c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3095A8u;
            goto label_3095a8;
        }
    }
    ctx->pc = 0x309370u;
label_309370:
    // 0x309370: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x309370u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x309374: 0x5052008f  beql        $v0, $s2, . + 4 + (0x8F << 2)
    ctx->pc = 0x309374u;
    {
        const bool branch_taken_0x309374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x309374) {
            ctx->pc = 0x309378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309374u;
            // 0x309378: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3095B4u;
            goto label_3095b4;
        }
    }
    ctx->pc = 0x30937Cu;
label_30937c:
    // 0x30937c: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x30937cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x309380: 0x5056008f  beql        $v0, $s6, . + 4 + (0x8F << 2)
    ctx->pc = 0x309380u;
    {
        const bool branch_taken_0x309380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x309380) {
            ctx->pc = 0x309384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309380u;
            // 0x309384: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3095C0u;
            goto label_3095c0;
        }
    }
    ctx->pc = 0x309388u;
label_309388:
    // 0x309388: 0x57c00090  bnel        $fp, $zero, . + 4 + (0x90 << 2)
    ctx->pc = 0x309388u;
    {
        const bool branch_taken_0x309388 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x309388) {
            ctx->pc = 0x30938Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309388u;
            // 0x30938c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3095CCu;
            goto label_3095cc;
        }
    }
    ctx->pc = 0x309390u;
label_309390:
    // 0x309390: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x309390u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x309394: 0x54400090  bnel        $v0, $zero, . + 4 + (0x90 << 2)
    ctx->pc = 0x309394u;
    {
        const bool branch_taken_0x309394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x309394) {
            ctx->pc = 0x309398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309394u;
            // 0x309398: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3095D8u;
            goto label_3095d8;
        }
    }
    ctx->pc = 0x30939Cu;
label_30939c:
    // 0x30939c: 0x2551021  addu        $v0, $s2, $s5
    ctx->pc = 0x30939cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x3093a0: 0x904208ec  lbu         $v0, 0x8EC($v0)
    ctx->pc = 0x3093a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2284)));
    // 0x3093a4: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x3093A4u;
    {
        const bool branch_taken_0x3093a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3093a4) {
            ctx->pc = 0x3094FCu;
            goto label_3094fc;
        }
    }
    ctx->pc = 0x3093ACu;
    // 0x3093ac: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3093acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3093b0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x3093b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x3093b4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x3093b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3093b8: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x3093B8u;
    {
        const bool branch_taken_0x3093b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3093BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3093B8u;
        // 0x3093bc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3093b8) {
            ctx->pc = 0x3094FCu;
            goto label_3094fc;
        }
    }
    ctx->pc = 0x3093C0u;
label_3093c0:
    // 0x3093c0: 0x54400089  bnel        $v0, $zero, . + 4 + (0x89 << 2)
    ctx->pc = 0x3093C0u;
    {
        const bool branch_taken_0x3093c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3093c0) {
            ctx->pc = 0x3093C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3093C0u;
            // 0x3093c4: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3095E8u;
            goto label_3095e8;
        }
    }
    ctx->pc = 0x3093C8u;
label_3093c8:
    // 0x3093c8: 0x2a010008  slti        $at, $s0, 0x8
    ctx->pc = 0x3093c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x3093cc: 0x5420008a  bnel        $at, $zero, . + 4 + (0x8A << 2)
    ctx->pc = 0x3093CCu;
    {
        const bool branch_taken_0x3093cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3093cc) {
            ctx->pc = 0x3093D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3093CCu;
            // 0x3093d0: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3095F8u;
            goto label_3095f8;
        }
    }
    ctx->pc = 0x3093D4u;
label_3093d4:
    // 0x3093d4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x3093d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3093d8: 0x5202008b  beql        $s0, $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x3093D8u;
    {
        const bool branch_taken_0x3093d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x3093d8) {
            ctx->pc = 0x3093DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3093D8u;
            // 0x3093dc: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309608u;
            goto label_309608;
        }
    }
    ctx->pc = 0x3093E0u;
label_3093e0:
    // 0x3093e0: 0x7ba20110  lq          $v0, 0x110($sp)
    ctx->pc = 0x3093e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3093e4: 0x5440008c  bnel        $v0, $zero, . + 4 + (0x8C << 2)
    ctx->pc = 0x3093E4u;
    {
        const bool branch_taken_0x3093e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3093e4) {
            ctx->pc = 0x3093E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3093E4u;
            // 0x3093e8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309618u;
            goto label_309618;
        }
    }
    ctx->pc = 0x3093ECu;
label_3093ec:
    // 0x3093ec: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x3093ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x3093f0: 0x1452008d  bne         $v0, $s2, . + 4 + (0x8D << 2)
    ctx->pc = 0x3093F0u;
    {
        const bool branch_taken_0x3093f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x3093f0) {
            ctx->pc = 0x309628u;
            goto label_309628;
        }
    }
    ctx->pc = 0x3093F8u;
    // 0x3093f8: 0x92620004  lbu         $v0, 0x4($s3)
    ctx->pc = 0x3093f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3093fc: 0x1452008a  bne         $v0, $s2, . + 4 + (0x8A << 2)
    ctx->pc = 0x3093FCu;
    {
        const bool branch_taken_0x3093fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x3093fc) {
            ctx->pc = 0x309628u;
            goto label_309628;
        }
    }
    ctx->pc = 0x309404u;
    // 0x309404: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x309404u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x309408: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x309408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x30940c: 0x90420039  lbu         $v0, 0x39($v0)
    ctx->pc = 0x30940cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x309410: 0x28410051  slti        $at, $v0, 0x51
    ctx->pc = 0x309410u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x309414: 0x14200084  bnez        $at, . + 4 + (0x84 << 2)
    ctx->pc = 0x309414u;
    {
        const bool branch_taken_0x309414 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x309414) {
            ctx->pc = 0x309628u;
            goto label_309628;
        }
    }
    ctx->pc = 0x30941Cu;
    // 0x30941c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x30941cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x309420: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x309420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x309424: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x309424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x309428: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x309428u;
    {
        const bool branch_taken_0x309428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309428u;
        // 0x30942c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309428) {
            ctx->pc = 0x309628u;
            goto label_309628;
        }
    }
    ctx->pc = 0x309430u;
label_309430:
    // 0x309430: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
    ctx->pc = 0x309430u;
    {
        const bool branch_taken_0x309430 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x309430) {
            ctx->pc = 0x30945Cu;
            goto label_30945c;
        }
    }
    ctx->pc = 0x309438u;
    // 0x309438: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x309438u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x30943c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x30943cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x309440: 0x84420138  lh          $v0, 0x138($v0)
    ctx->pc = 0x309440u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 312)));
    // 0x309444: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x309444u;
    {
        const bool branch_taken_0x309444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x309444) {
            ctx->pc = 0x30945Cu;
            goto label_30945c;
        }
    }
    ctx->pc = 0x30944Cu;
    // 0x30944c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x30944cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x309450: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x309450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x309454: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x309454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x309458: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x309458u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_30945c:
    // 0x30945c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30945cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309460: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x309460u;
    {
        const bool branch_taken_0x309460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x309460) {
            ctx->pc = 0x309494u;
            goto label_309494;
        }
    }
    ctx->pc = 0x309468u;
    // 0x309468: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
    ctx->pc = 0x309468u;
    {
        const bool branch_taken_0x309468 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x309468) {
            ctx->pc = 0x309494u;
            goto label_309494;
        }
    }
    ctx->pc = 0x309470u;
    // 0x309470: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x309470u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x309474: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x309474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x309478: 0x84420138  lh          $v0, 0x138($v0)
    ctx->pc = 0x309478u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 312)));
    // 0x30947c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x30947Cu;
    {
        const bool branch_taken_0x30947c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30947c) {
            ctx->pc = 0x309494u;
            goto label_309494;
        }
    }
    ctx->pc = 0x309484u;
    // 0x309484: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x309484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x309488: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x309488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x30948c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x30948cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x309490: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x309490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_309494:
    // 0x309494: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x309494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x309498: 0x5202006b  beql        $s0, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x309498u;
    {
        const bool branch_taken_0x309498 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x309498) {
            ctx->pc = 0x30949Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309498u;
            // 0x30949c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309648u;
            goto label_309648;
        }
    }
    ctx->pc = 0x3094A0u;
label_3094a0:
    // 0x3094a0: 0x92830037  lbu         $v1, 0x37($s4)
    ctx->pc = 0x3094a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 55)));
    // 0x3094a4: 0x10720008  beq         $v1, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x3094A4u;
    {
        const bool branch_taken_0x3094a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x3094a4) {
            ctx->pc = 0x3094C8u;
            goto label_3094c8;
        }
    }
    ctx->pc = 0x3094ACu;
    // 0x3094ac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x3094acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3094b0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3094B0u;
    {
        const bool branch_taken_0x3094b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3094b0) {
            ctx->pc = 0x3094C8u;
            goto label_3094c8;
        }
    }
    ctx->pc = 0x3094B8u;
    // 0x3094b8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3094b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3094bc: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x3094bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x3094c0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x3094c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3094c4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3094c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3094c8:
    // 0x3094c8: 0x57c00063  bnel        $fp, $zero, . + 4 + (0x63 << 2)
    ctx->pc = 0x3094C8u;
    {
        const bool branch_taken_0x3094c8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x3094c8) {
            ctx->pc = 0x3094CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3094C8u;
            // 0x3094cc: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309658u;
            goto label_309658;
        }
    }
    ctx->pc = 0x3094D0u;
label_3094d0:
    // 0x3094d0: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x3094d0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3094d4: 0x54400064  bnel        $v0, $zero, . + 4 + (0x64 << 2)
    ctx->pc = 0x3094D4u;
    {
        const bool branch_taken_0x3094d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3094d4) {
            ctx->pc = 0x3094D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3094D4u;
            // 0x3094d8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309668u;
            goto label_309668;
        }
    }
    ctx->pc = 0x3094DCu;
label_3094dc:
    // 0x3094dc: 0x2551021  addu        $v0, $s2, $s5
    ctx->pc = 0x3094dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x3094e0: 0x904208ec  lbu         $v0, 0x8EC($v0)
    ctx->pc = 0x3094e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2284)));
    // 0x3094e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3094E4u;
    {
        const bool branch_taken_0x3094e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3094e4) {
            ctx->pc = 0x3094FCu;
            goto label_3094fc;
        }
    }
    ctx->pc = 0x3094ECu;
    // 0x3094ec: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3094ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3094f0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x3094f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x3094f4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x3094f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3094f8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3094f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3094fc:
    // 0x3094fc: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x3094FCu;
    {
        const bool branch_taken_0x3094fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3094FCu;
        // 0x309500: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3094fc) {
            ctx->pc = 0x309678u;
            goto label_309678;
        }
    }
    ctx->pc = 0x309504u;
label_309504:
    // 0x309504: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x309504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x309508: 0x1000ff4f  b           . + 4 + (-0xB1 << 2)
    ctx->pc = 0x309508u;
    {
        const bool branch_taken_0x309508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309508u;
        // 0x30950c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309508) {
            ctx->pc = 0x309248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309248;
        }
    }
    ctx->pc = 0x309510u;
label_309510:
    // 0x309510: 0xc0c5cd4  jal         func_317350
    ctx->pc = 0x309510u;
    SET_GPR_U32(ctx, 31, 0x309518u);
    ctx->pc = 0x309514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309510u;
    // 0x309514: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317350u, 0x309510u, 0x309518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309518u;
label_309518:
    // 0x309518: 0x1040ff4e  beqz        $v0, . + 4 + (-0xB2 << 2)
    ctx->pc = 0x309518u;
    {
        const bool branch_taken_0x309518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x309518) {
            ctx->pc = 0x309254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309254;
        }
    }
    ctx->pc = 0x309520u;
    // 0x309520: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x309520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x309524: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x309524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x309528: 0x1000ff4a  b           . + 4 + (-0xB6 << 2)
    ctx->pc = 0x309528u;
    {
        const bool branch_taken_0x309528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309528u;
        // 0x30952c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309528) {
            ctx->pc = 0x309254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309254;
        }
    }
    ctx->pc = 0x309530u;
label_309530:
    // 0x309530: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x309530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x309534: 0x1000ff4a  b           . + 4 + (-0xB6 << 2)
    ctx->pc = 0x309534u;
    {
        const bool branch_taken_0x309534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309534u;
        // 0x309538: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309534) {
            ctx->pc = 0x309260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309260;
        }
    }
    ctx->pc = 0x30953Cu;
label_30953c:
    // 0x30953c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x30953Cu;
    SET_GPR_U32(ctx, 31, 0x309544u);
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x30953Cu, 0x309544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309544u;
label_309544:
    // 0x309544: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x309544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x309548: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x309548u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x30954c: 0x16e2ff48  bne         $s7, $v0, . + 4 + (-0xB8 << 2)
    ctx->pc = 0x30954Cu;
    {
        const bool branch_taken_0x30954c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x30954c) {
            ctx->pc = 0x309270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309270;
        }
    }
    ctx->pc = 0x309554u;
    // 0x309554: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x309554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x309558: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x309558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x30955c: 0x1000ff44  b           . + 4 + (-0xBC << 2)
    ctx->pc = 0x30955Cu;
    {
        const bool branch_taken_0x30955c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30955Cu;
        // 0x309560: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30955c) {
            ctx->pc = 0x309270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309270;
        }
    }
    ctx->pc = 0x309564u;
label_309564:
    // 0x309564: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x309564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x309568: 0x1000ff44  b           . + 4 + (-0xBC << 2)
    ctx->pc = 0x309568u;
    {
        const bool branch_taken_0x309568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309568u;
        // 0x30956c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309568) {
            ctx->pc = 0x30927Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30927c;
        }
    }
    ctx->pc = 0x309570u;
label_309570:
    // 0x309570: 0xc0c5cd4  jal         func_317350
    ctx->pc = 0x309570u;
    SET_GPR_U32(ctx, 31, 0x309578u);
    ctx->pc = 0x309574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309570u;
    // 0x309574: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317350u, 0x309570u, 0x309578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309578u;
label_309578:
    // 0x309578: 0x1440ff54  bnez        $v0, . + 4 + (-0xAC << 2)
    ctx->pc = 0x309578u;
    {
        const bool branch_taken_0x309578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x309578) {
            ctx->pc = 0x3092CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3092cc;
        }
    }
    ctx->pc = 0x309580u;
    // 0x309580: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x309580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x309584: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x309584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x309588: 0x1000ff50  b           . + 4 + (-0xB0 << 2)
    ctx->pc = 0x309588u;
    {
        const bool branch_taken_0x309588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309588u;
        // 0x30958c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309588) {
            ctx->pc = 0x3092CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3092cc;
        }
    }
    ctx->pc = 0x309590u;
label_309590:
    // 0x309590: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x309590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x309594: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
    ctx->pc = 0x309594u;
    {
        const bool branch_taken_0x309594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309594u;
        // 0x309598: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309594) {
            ctx->pc = 0x3092FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3092fc;
        }
    }
    ctx->pc = 0x30959Cu;
label_30959c:
    // 0x30959c: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x30959cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x3095a0: 0x1000ff66  b           . + 4 + (-0x9A << 2)
    ctx->pc = 0x3095A0u;
    {
        const bool branch_taken_0x3095a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3095A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095A0u;
        // 0x3095a4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3095a0) {
            ctx->pc = 0x30933Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30933c;
        }
    }
    ctx->pc = 0x3095A8u;
label_3095a8:
    // 0x3095a8: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x3095a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x3095ac: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x3095ACu;
    {
        const bool branch_taken_0x3095ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3095B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095ACu;
        // 0x3095b0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3095ac) {
            ctx->pc = 0x309370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309370;
        }
    }
    ctx->pc = 0x3095B4u;
label_3095b4:
    // 0x3095b4: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x3095b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x3095b8: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x3095B8u;
    {
        const bool branch_taken_0x3095b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3095BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095B8u;
        // 0x3095bc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3095b8) {
            ctx->pc = 0x30937Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30937c;
        }
    }
    ctx->pc = 0x3095C0u;
label_3095c0:
    // 0x3095c0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x3095c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x3095c4: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x3095C4u;
    {
        const bool branch_taken_0x3095c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3095C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095C4u;
        // 0x3095c8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3095c4) {
            ctx->pc = 0x309388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309388;
        }
    }
    ctx->pc = 0x3095CCu;
label_3095cc:
    // 0x3095cc: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x3095ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x3095d0: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x3095D0u;
    {
        const bool branch_taken_0x3095d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3095D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095D0u;
        // 0x3095d4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3095d0) {
            ctx->pc = 0x309390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309390;
        }
    }
    ctx->pc = 0x3095D8u;
label_3095d8:
    // 0x3095d8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x3095d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x3095dc: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x3095dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3095e0: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x3095E0u;
    {
        const bool branch_taken_0x3095e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3095E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095E0u;
        // 0x3095e4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3095e0) {
            ctx->pc = 0x30939Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30939c;
        }
    }
    ctx->pc = 0x3095E8u;
label_3095e8:
    // 0x3095e8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x3095e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x3095ec: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x3095ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3095f0: 0x1000ff75  b           . + 4 + (-0x8B << 2)
    ctx->pc = 0x3095F0u;
    {
        const bool branch_taken_0x3095f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3095F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3095F0u;
        // 0x3095f4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3095f0) {
            ctx->pc = 0x3093C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3093c8;
        }
    }
    ctx->pc = 0x3095F8u;
label_3095f8:
    // 0x3095f8: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x3095f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x3095fc: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x3095fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x309600: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x309600u;
    {
        const bool branch_taken_0x309600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309600u;
        // 0x309604: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309600) {
            ctx->pc = 0x3093D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3093d4;
        }
    }
    ctx->pc = 0x309608u;
label_309608:
    // 0x309608: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x309608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x30960c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x30960cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x309610: 0x1000ff73  b           . + 4 + (-0x8D << 2)
    ctx->pc = 0x309610u;
    {
        const bool branch_taken_0x309610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309610u;
        // 0x309614: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309610) {
            ctx->pc = 0x3093E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3093e0;
        }
    }
    ctx->pc = 0x309618u;
label_309618:
    // 0x309618: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x309618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x30961c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x30961cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x309620: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x309620u;
    {
        const bool branch_taken_0x309620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309620u;
        // 0x309624: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309620) {
            ctx->pc = 0x3093ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3093ec;
        }
    }
    ctx->pc = 0x309628u;
label_309628:
    // 0x309628: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x309628u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x30962c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x30962cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x309630: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x309630u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x309634: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x309634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x309638: 0x1462ff88  bne         $v1, $v0, . + 4 + (-0x78 << 2)
    ctx->pc = 0x309638u;
    {
        const bool branch_taken_0x309638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x309638) {
            ctx->pc = 0x30945Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30945c;
        }
    }
    ctx->pc = 0x309640u;
    // 0x309640: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x309640u;
    {
        const bool branch_taken_0x309640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x309640) {
            ctx->pc = 0x309430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309430;
        }
    }
    ctx->pc = 0x309648u;
label_309648:
    // 0x309648: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x309648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x30964c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x30964cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x309650: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x309650u;
    {
        const bool branch_taken_0x309650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309650u;
        // 0x309654: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309650) {
            ctx->pc = 0x3094A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3094a0;
        }
    }
    ctx->pc = 0x309658u;
label_309658:
    // 0x309658: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x309658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x30965c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x30965cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x309660: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x309660u;
    {
        const bool branch_taken_0x309660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309660u;
        // 0x309664: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309660) {
            ctx->pc = 0x3094D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3094d0;
        }
    }
    ctx->pc = 0x309668u;
label_309668:
    // 0x309668: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x309668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x30966c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x30966cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x309670: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x309670u;
    {
        const bool branch_taken_0x309670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309670u;
        // 0x309674: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309670) {
            ctx->pc = 0x3094DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3094dc;
        }
    }
    ctx->pc = 0x309678u;
label_309678:
    // 0x309678: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x309678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30967c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x30967cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x309680: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x309680u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x309684: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x309684u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x309688: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x309688u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30968c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30968cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x309690: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x309690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x309694: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x309694u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x309698: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x309698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30969c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30969cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3096a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3096A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3096A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3096A0u;
        // 0x3096a4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3096A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3096A8u;
    // 0x3096a8: 0x0  nop
    ctx->pc = 0x3096a8u;
    // NOP
    // 0x3096ac: 0x0  nop
    ctx->pc = 0x3096acu;
    // NOP
    ctx->pc = 0x3096b0u;
}

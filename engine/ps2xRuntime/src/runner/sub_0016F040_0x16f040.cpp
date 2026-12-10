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

// Function: sub_0016F040
// Address: 0x16f040 - 0x16f1e0
void sub_0016F040_0x16f040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F040_0x16f040");
#endif

    switch (ctx->pc) {
        case 0x16f0a0u: goto label_16f0a0;
        default: break;
    }

    ctx->pc = 0x16f040u;

    // 0x16f040: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16f040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x16f044: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x16f044u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f048: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16f04c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x16f04cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f050: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16f050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16f054: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x16f054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x16f058: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16f058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16f05c: 0x24128000  addiu       $s2, $zero, -0x8000
    ctx->pc = 0x16f05cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x16f060: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16f060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16f064: 0x24137fff  addiu       $s3, $zero, 0x7FFF
    ctx->pc = 0x16f064u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x16f068: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16f068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x16f06c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x16f06cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f070: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x16f070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x16f074: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x16f074u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f078: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x16f078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x16f07c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x16f07cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f080: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x16f080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x16f084: 0x241707d6  addiu       $s7, $zero, 0x7D6
    ctx->pc = 0x16f084u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2006));
    // 0x16f088: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x16f088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x16f08c: 0x241e0def  addiu       $fp, $zero, 0xDEF
    ctx->pc = 0x16f08cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3567));
    // 0x16f090: 0x2451d6f0  addiu       $s1, $v0, -0x2910
    ctx->pc = 0x16f090u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956784));
    // 0x16f094: 0x8df9000c  lw          $t9, 0xC($t7)
    ctx->pc = 0x16f094u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x16f098: 0x8df80008  lw          $t8, 0x8($t7)
    ctx->pc = 0x16f098u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x16f09c: 0x0  nop
    ctx->pc = 0x16f09cu;
    // NOP
label_16f0a0:
    // 0x16f0a0: 0x8de3001c  lw          $v1, 0x1C($t7)
    ctx->pc = 0x16f0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
    // 0x16f0a4: 0x106040  sll         $t4, $s0, 1
    ctx->pc = 0x16f0a4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x16f0a8: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x16f0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x16f0ac: 0x1962021  addu        $a0, $t4, $s6
    ctx->pc = 0x16f0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 22)));
    // 0x16f0b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x16f0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16f0b4: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x16f0b4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16f0b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16f0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16f0bc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x16f0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x16f0c0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x16f0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x16f0c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x16f0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16f0c8: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x16f0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16f0cc: 0x240e7fff  addiu       $t6, $zero, 0x7FFF
    ctx->pc = 0x16f0ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x16f0d0: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x16f0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x16f0d4: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x16f0d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x16f0d8: 0x70a62818  mult1       $a1, $a1, $a2
    ctx->pc = 0x16f0d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x16f0dc: 0x8de30024  lw          $v1, 0x24($t7)
    ctx->pc = 0x16f0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x16f0e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16f0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16f0e4: 0x8f070000  lw          $a3, 0x0($t8)
    ctx->pc = 0x16f0e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x16f0e8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x16f0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x16f0ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x16f0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16f0f0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x16f0f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16f0f4: 0x42303  sra         $a0, $a0, 12
    ctx->pc = 0x16f0f4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 12));
    // 0x16f0f8: 0x52b03  sra         $a1, $a1, 12
    ctx->pc = 0x16f0f8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 12));
    // 0x16f0fc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x16f0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x16f100: 0xa64018  mult        $t0, $a1, $a2
    ctx->pc = 0x16f100u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x16f104: 0x70863018  mult1       $a2, $a0, $a2
    ctx->pc = 0x16f104u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x16f108: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16f108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16f10c: 0x240d7fff  addiu       $t5, $zero, 0x7FFF
    ctx->pc = 0x16f10cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x16f110: 0x8f230000  lw          $v1, 0x0($t9)
    ctx->pc = 0x16f110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x16f114: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16f114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16f118: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x16f118u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x16f11c: 0x70822018  mult1       $a0, $a0, $v0
    ctx->pc = 0x16f11cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x16f120: 0x63303  sra         $a2, $a2, 12
    ctx->pc = 0x16f120u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 12));
    // 0x16f124: 0x2402f211  addiu       $v0, $zero, -0xDEF
    ctx->pc = 0x16f124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963729));
    // 0x16f128: 0x84303  sra         $t0, $t0, 12
    ctx->pc = 0x16f128u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 12));
    // 0x16f12c: 0x70d75818  mult1       $t3, $a2, $s7
    ctx->pc = 0x16f12cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 23); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x16f130: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x16f130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x16f134: 0x2402f82a  addiu       $v0, $zero, -0x7D6
    ctx->pc = 0x16f134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965290));
    // 0x16f138: 0x11e5018  mult        $t2, $t0, $fp
    ctx->pc = 0x16f138u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x16f13c: 0x71024018  mult1       $t0, $t0, $v0
    ctx->pc = 0x16f13cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x16f140: 0x42303  sra         $a0, $a0, 12
    ctx->pc = 0x16f140u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 12));
    // 0x16f144: 0x52b03  sra         $a1, $a1, 12
    ctx->pc = 0x16f144u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 12));
    // 0x16f148: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x16f148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x16f14c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x16f14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x16f150: 0x264102a  slt         $v0, $s3, $a0
    ctx->pc = 0x16f150u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x16f154: 0x265182a  slt         $v1, $s3, $a1
    ctx->pc = 0x16f154u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x16f158: 0x28878000  slti        $a3, $a0, -0x8000
    ctx->pc = 0x16f158u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x16f15c: 0x28a98000  slti        $t1, $a1, -0x8000
    ctx->pc = 0x16f15cu;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294934528) ? 1 : 0);
    // 0x16f160: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x16f160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x16f164: 0x38630000  xori        $v1, $v1, 0x0
    ctx->pc = 0x16f164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)0);
    // 0x16f168: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x16f168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x16f16c: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x16f16cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x16f170: 0x247200b  movn        $a0, $s2, $a3
    ctx->pc = 0x16f170u;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 18));
    // 0x16f174: 0x249280b  movn        $a1, $s2, $t1
    ctx->pc = 0x16f174u;
    if (GPR_U64(ctx, 9) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 18));
    // 0x16f178: 0x1c2200b  movn        $a0, $t6, $v0
    ctx->pc = 0x16f178u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 14));
    // 0x16f17c: 0x1941021  addu        $v0, $t4, $s4
    ctx->pc = 0x16f17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 20)));
    // 0x16f180: 0x1a3280b  movn        $a1, $t5, $v1
    ctx->pc = 0x16f180u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 13));
    // 0x16f184: 0x2a030020  slti        $v1, $s0, 0x20
    ctx->pc = 0x16f184u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x16f188: 0x63303  sra         $a2, $a2, 12
    ctx->pc = 0x16f188u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 12));
    // 0x16f18c: 0xa5303  sra         $t2, $t2, 12
    ctx->pc = 0x16f18cu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 12));
    // 0x16f190: 0x1956021  addu        $t4, $t4, $s5
    ctx->pc = 0x16f190u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 21)));
    // 0x16f194: 0xaf060000  sw          $a2, 0x0($t8)
    ctx->pc = 0x16f194u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 0), GPR_U32(ctx, 6));
    // 0x16f198: 0xa5840000  sh          $a0, 0x0($t4)
    ctx->pc = 0x16f198u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x16f19c: 0x27180004  addiu       $t8, $t8, 0x4
    ctx->pc = 0x16f19cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4));
    // 0x16f1a0: 0xaf2a0000  sw          $t2, 0x0($t9)
    ctx->pc = 0x16f1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 0), GPR_U32(ctx, 10));
    // 0x16f1a4: 0x27390004  addiu       $t9, $t9, 0x4
    ctx->pc = 0x16f1a4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
    // 0x16f1a8: 0x1460ffbd  bnez        $v1, . + 4 + (-0x43 << 2)
    ctx->pc = 0x16F1A8u;
    {
        const bool branch_taken_0x16f1a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F1A8u;
        // 0x16f1ac: 0xa4450000  sh          $a1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f1a8) {
            ctx->pc = 0x16F0A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f0a0;
        }
    }
    ctx->pc = 0x16F1B0u;
    // 0x16f1b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f1b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f1b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f1b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16f1b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f1b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f1bc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16f1bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16f1c0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16f1c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f1c4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16f1c4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16f1c8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x16f1c8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16f1cc: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x16f1ccu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f1d0: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x16f1d0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16f1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x16F1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F1D4u;
        // 0x16f1d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F1DCu;
    // 0x16f1dc: 0x0  nop
    ctx->pc = 0x16f1dcu;
    // NOP
    ctx->pc = 0x16f1e0u;
}

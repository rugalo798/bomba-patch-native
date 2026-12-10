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

// Function: sub_00212410
// Address: 0x212410 - 0x212c90
void sub_00212410_0x212410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212410_0x212410");
#endif

    switch (ctx->pc) {
        case 0x212464u: goto label_212464;
        case 0x212498u: goto label_212498;
        case 0x2124d0u: goto label_2124d0;
        case 0x212548u: goto label_212548;
        case 0x212554u: goto label_212554;
        case 0x212564u: goto label_212564;
        case 0x212578u: goto label_212578;
        case 0x212630u: goto label_212630;
        case 0x212634u: goto label_212634;
        case 0x21264cu: goto label_21264c;
        case 0x21266cu: goto label_21266c;
        case 0x212680u: goto label_212680;
        case 0x2126b4u: goto label_2126b4;
        case 0x2126b8u: goto label_2126b8;
        case 0x2126c4u: goto label_2126c4;
        case 0x2126f8u: goto label_2126f8;
        case 0x21271cu: goto label_21271c;
        case 0x212734u: goto label_212734;
        case 0x212740u: goto label_212740;
        case 0x212758u: goto label_212758;
        case 0x21278cu: goto label_21278c;
        case 0x212798u: goto label_212798;
        case 0x2127a8u: goto label_2127a8;
        case 0x2127ccu: goto label_2127cc;
        case 0x2127d8u: goto label_2127d8;
        case 0x212800u: goto label_212800;
        case 0x212810u: goto label_212810;
        case 0x212820u: goto label_212820;
        case 0x212848u: goto label_212848;
        case 0x212860u: goto label_212860;
        case 0x21286cu: goto label_21286c;
        case 0x21287cu: goto label_21287c;
        case 0x212894u: goto label_212894;
        case 0x2128a0u: goto label_2128a0;
        case 0x2128b8u: goto label_2128b8;
        case 0x2128ccu: goto label_2128cc;
        case 0x2128d8u: goto label_2128d8;
        case 0x2128e8u: goto label_2128e8;
        case 0x212900u: goto label_212900;
        case 0x212924u: goto label_212924;
        case 0x21292cu: goto label_21292c;
        case 0x21293cu: goto label_21293c;
        case 0x212968u: goto label_212968;
        case 0x2129f4u: goto label_2129f4;
        case 0x212a04u: goto label_212a04;
        case 0x212a0cu: goto label_212a0c;
        case 0x212a18u: goto label_212a18;
        case 0x212aa4u: goto label_212aa4;
        case 0x212aa8u: goto label_212aa8;
        case 0x212ac0u: goto label_212ac0;
        case 0x212ae0u: goto label_212ae0;
        case 0x212af0u: goto label_212af0;
        case 0x212b14u: goto label_212b14;
        case 0x212b3cu: goto label_212b3c;
        case 0x212b60u: goto label_212b60;
        case 0x212b78u: goto label_212b78;
        case 0x212b90u: goto label_212b90;
        case 0x212bb4u: goto label_212bb4;
        case 0x212bbcu: goto label_212bbc;
        case 0x212bccu: goto label_212bcc;
        case 0x212bd0u: goto label_212bd0;
        case 0x212c0cu: goto label_212c0c;
        case 0x212c14u: goto label_212c14;
        case 0x212c28u: goto label_212c28;
        case 0x212c30u: goto label_212c30;
        case 0x212c38u: goto label_212c38;
        case 0x212c40u: goto label_212c40;
        case 0x212c6cu: goto label_212c6c;
        case 0x2125b0u: goto label_2125b0;
        case 0x2129a0u: goto label_2129a0;
        case 0x2129b0u: goto label_2129b0;
        case 0x212a30u: goto label_212a30;
        default: break;
    }

    ctx->pc = 0x212410u;

    // 0x212410: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x212410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x212414: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x212414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x212418: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x212418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x21241c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x21241cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x212420: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x212420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x212424: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x212424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x212428: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x212428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x21242c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x21242cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212430: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x212430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x212434: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x212434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x212438: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x212438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21243c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21243cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x212440: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x212440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x212444: 0x84e30004  lh          $v1, 0x4($a3)
    ctx->pc = 0x212444u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x212448: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x212448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
    // 0x21244c: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x21244cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x212450: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x212450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x212454: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212454u;
    {
        const bool branch_taken_0x212454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x212458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212454u;
        // 0x212458: 0xafa600cc  sw          $a2, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212454) {
            ctx->pc = 0x212464u;
            goto label_212464;
        }
    }
    ctx->pc = 0x21245Cu;
    // 0x21245c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21245Cu;
    {
        const bool branch_taken_0x21245c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21245Cu;
        // 0x212460: 0x24142000  addiu       $s4, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21245c) {
            ctx->pc = 0x212468u;
            goto label_212468;
        }
    }
    ctx->pc = 0x212464u;
label_212464:
    // 0x212464: 0x24140400  addiu       $s4, $zero, 0x400
    ctx->pc = 0x212464u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_212468:
    // 0x212468: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x212468u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21246c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x21246cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212470: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x212470u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x212474: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x212474u;
    {
        const bool branch_taken_0x212474 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x212478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212474u;
        // 0x212478: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212474) {
            ctx->pc = 0x212540u;
            goto label_212540;
        }
    }
    ctx->pc = 0x21247Cu;
    // 0x21247c: 0x141283  sra         $v0, $s4, 10
    ctx->pc = 0x21247cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 20), 10));
    // 0x212480: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x212480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212484: 0x6810004  bgez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x212484u;
    {
        const bool branch_taken_0x212484 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x212488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212484u;
        // 0x212488: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212484) {
            ctx->pc = 0x212498u;
            goto label_212498;
        }
    }
    ctx->pc = 0x21248Cu;
    // 0x21248c: 0x268203ff  addiu       $v0, $s4, 0x3FF
    ctx->pc = 0x21248cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1023));
    // 0x212490: 0x21283  sra         $v0, $v0, 10
    ctx->pc = 0x212490u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 10));
    // 0x212494: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x212494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_212498:
    // 0x212498: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x212498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x21249c: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x21249cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2124a0: 0x509821  addu        $s3, $v0, $s0
    ctx->pc = 0x2124a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2124a4: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x2124a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x2124a8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2124A8u;
    {
        const bool branch_taken_0x2124a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2124ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2124A8u;
        // 0x2124ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2124a8) {
            ctx->pc = 0x2124B4u;
            goto label_2124b4;
        }
    }
    ctx->pc = 0x2124B0u;
    // 0x2124b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2124b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2124b4:
    // 0x2124b4: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2124B4u;
    {
        const bool branch_taken_0x2124b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2124b4) {
            ctx->pc = 0x21252Cu;
            goto label_21252c;
        }
    }
    ctx->pc = 0x2124BCu;
    // 0x2124bc: 0x8fb200d0  lw          $s2, 0xD0($sp)
    ctx->pc = 0x2124bcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2124c0: 0x15102a  slt         $v0, $zero, $s5
    ctx->pc = 0x2124c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2124c4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x2124c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2124c8: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2124C8u;
    {
        const bool branch_taken_0x2124c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2124CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2124C8u;
        // 0x2124cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2124c8) {
            ctx->pc = 0x212548u;
            goto label_212548;
        }
    }
    ctx->pc = 0x2124D0u;
label_2124d0:
    // 0x2124d0: 0x53c00009  beql        $fp, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2124D0u;
    {
        const bool branch_taken_0x2124d0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x2124d0) {
            ctx->pc = 0x2124D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2124D0u;
            // 0x2124d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2124F8u;
            goto label_2124f8;
        }
    }
    ctx->pc = 0x2124D8u;
    // 0x2124d8: 0x8fc30010  lw          $v1, 0x10($fp)
    ctx->pc = 0x2124d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x2124dc: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x2124dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x2124e0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2124e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2124e4: 0x54001a  div         $zero, $v0, $s4
    ctx->pc = 0x2124e4u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2124e8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x2124e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2124ec: 0x0  nop
    ctx->pc = 0x2124ecu;
    // NOP
    // 0x2124f0: 0x1812  mflo        $v1
    ctx->pc = 0x2124f0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2124f4: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x2124f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_2124f8:
    // 0x2124f8: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x2124f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x2124fc: 0x2683ffff  addiu       $v1, $s4, -0x1
    ctx->pc = 0x2124fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x212500: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x212500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x212504: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x212504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x212508: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x212508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21250c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21250cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212510: 0x54001a  div         $zero, $v0, $s4
    ctx->pc = 0x212510u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x212514: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x212514u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x212518: 0x0  nop
    ctx->pc = 0x212518u;
    // NOP
    // 0x21251c: 0x1812  mflo        $v1
    ctx->pc = 0x21251cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212520: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x212520u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x212524: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x212524u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x212528: 0x2c2b021  addu        $s6, $s6, $v0
    ctx->pc = 0x212528u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_21252c:
    // 0x21252c: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x21252cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x212530: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x212530u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x212534: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x212534u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x212538: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x212538u;
    {
        const bool branch_taken_0x212538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212538u;
        // 0x21253c: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212538) {
            ctx->pc = 0x212498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212498;
        }
    }
    ctx->pc = 0x212540u;
label_212540:
    // 0x212540: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x212540u;
    {
        const bool branch_taken_0x212540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212540u;
        // 0x212544: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212540) {
            ctx->pc = 0x212578u;
            goto label_212578;
        }
    }
    ctx->pc = 0x212548u;
label_212548:
    // 0x212548: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x212548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21254c: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x21254Cu;
    SET_GPR_U32(ctx, 31, 0x212554u);
    ctx->pc = 0x212550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21254Cu;
    // 0x212550: 0x26450020  addiu       $a1, $s2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x21254Cu, 0x212554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212554u;
label_212554:
    // 0x212554: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x212554u;
    {
        const bool branch_taken_0x212554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x212554) {
            ctx->pc = 0x212558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212554u;
            // 0x212558: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212564u;
            goto label_212564;
        }
    }
    ctx->pc = 0x21255Cu;
    // 0x21255c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x21255Cu;
    {
        const bool branch_taken_0x21255c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21255Cu;
        // 0x212560: 0x240f02d  daddu       $fp, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21255c) {
            ctx->pc = 0x2124D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2124d0;
        }
    }
    ctx->pc = 0x212564u;
label_212564:
    // 0x212564: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x212564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x212568: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x212568u;
    {
        const bool branch_taken_0x212568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212568u;
        // 0x21256c: 0x26520040  addiu       $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212568) {
            ctx->pc = 0x212548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212548;
        }
    }
    ctx->pc = 0x212570u;
    // 0x212570: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x212570u;
    {
        const bool branch_taken_0x212570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212570) {
            ctx->pc = 0x2124D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2124d0;
        }
    }
    ctx->pc = 0x212578u;
label_212578:
    // 0x212578: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x212578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21257c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x21257cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x212580: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x212580u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x212584: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x212584u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x212588: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x212588u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21258c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21258cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x212590: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x212590u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x212594: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x212594u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212598: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x212598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21259c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21259cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2125a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2125A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2125A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2125A0u;
        // 0x2125a4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2125A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2125A8u;
    // 0x2125a8: 0x0  nop
    ctx->pc = 0x2125a8u;
    // NOP
    // 0x2125ac: 0x0  nop
    ctx->pc = 0x2125acu;
    // NOP
label_2125b0:
    // 0x2125b0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2125b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2125b4: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x2125b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x2125b8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2125b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2125bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2125bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2125c0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2125c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2125c4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2125c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2125c8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2125c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2125cc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2125ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2125d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2125d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2125d4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2125d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2125d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2125d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2125dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2125dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2125e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2125e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2125e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2125e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2125e8: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x2125e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2125ec: 0x8483000e  lh          $v1, 0xE($a0)
    ctx->pc = 0x2125ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x2125f0: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x2125f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x2125f4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2125f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2125f8: 0xa7a500ec  sh          $a1, 0xEC($sp)
    ctx->pc = 0x2125f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 236), (uint16_t)GPR_U32(ctx, 5));
    // 0x2125fc: 0x8c447c04  lw          $a0, 0x7C04($v0)
    ctx->pc = 0x2125fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517C04u));
    // 0x212600: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x212600u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x212604: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x212604u;
    {
        const bool branch_taken_0x212604 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x212608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212604u;
        // 0x212608: 0xa7a300ee  sh          $v1, 0xEE($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 238), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212604) {
            ctx->pc = 0x212614u;
            goto label_212614;
        }
    }
    ctx->pc = 0x21260Cu;
    // 0x21260c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21260cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212610: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x212610u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_212614:
    // 0x212614: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x212614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212618: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x212618u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21261c: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x21261cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x212620: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x212620u;
    {
        const bool branch_taken_0x212620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212620u;
        // 0x212624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212620) {
            ctx->pc = 0x21271Cu;
            goto label_21271c;
        }
    }
    ctx->pc = 0x212628u;
    // 0x212628: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x212628u;
    {
        const bool branch_taken_0x212628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212628u;
        // 0x21262c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212628) {
            ctx->pc = 0x21271Cu;
            goto label_21271c;
        }
    }
    ctx->pc = 0x212630u;
label_212630:
    // 0x212630: 0x27a300ee  addiu       $v1, $sp, 0xEE
    ctx->pc = 0x212630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 238));
label_212634:
    // 0x212634: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x212634u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x212638: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x212638u;
    {
        const bool branch_taken_0x212638 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212638) {
            ctx->pc = 0x212680u;
            goto label_212680;
        }
    }
    ctx->pc = 0x212640u;
    // 0x212640: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x212640u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x212644: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x212644u;
    {
        const bool branch_taken_0x212644 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x212648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212644u;
        // 0x212648: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212644) {
            ctx->pc = 0x212680u;
            goto label_212680;
        }
    }
    ctx->pc = 0x21264Cu;
label_21264c:
    // 0x21264c: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x21264cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x212650: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x212650u;
    {
        const bool branch_taken_0x212650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x212650) {
            ctx->pc = 0x21266Cu;
            goto label_21266c;
        }
    }
    ctx->pc = 0x212658u;
    // 0x212658: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x212658u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x21265c: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21265Cu;
    {
        const bool branch_taken_0x21265c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x21265c) {
            ctx->pc = 0x21266Cu;
            goto label_21266c;
        }
    }
    ctx->pc = 0x212664u;
    // 0x212664: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x212664u;
    {
        const bool branch_taken_0x212664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212664u;
        // 0x212668: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212664) {
            ctx->pc = 0x212680u;
            goto label_212680;
        }
    }
    ctx->pc = 0x21266Cu;
label_21266c:
    // 0x21266c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x21266cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x212670: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x212670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x212674: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x212674u;
    {
        const bool branch_taken_0x212674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212674u;
        // 0x212678: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212674) {
            ctx->pc = 0x21264Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21264c;
        }
    }
    ctx->pc = 0x21267Cu;
    // 0x21267c: 0x0  nop
    ctx->pc = 0x21267cu;
    // NOP
label_212680:
    // 0x212680: 0x8eb40010  lw          $s4, 0x10($s5)
    ctx->pc = 0x212680u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x212684: 0x8ea200cc  lw          $v0, 0xCC($s5)
    ctx->pc = 0x212684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 204)));
    // 0x212688: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x212688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21268c: 0x84e30004  lh          $v1, 0x4($a3)
    ctx->pc = 0x21268cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x212690: 0x8eb600d0  lw          $s6, 0xD0($s5)
    ctx->pc = 0x212690u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 208)));
    // 0x212694: 0x8e900018  lw          $s0, 0x18($s4)
    ctx->pc = 0x212694u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x212698: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x212698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x21269c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21269cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2126a0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2126A0u;
    {
        const bool branch_taken_0x2126a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2126A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2126A0u;
        // 0x2126a4: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2126a0) {
            ctx->pc = 0x2126ACu;
            goto label_2126ac;
        }
    }
    ctx->pc = 0x2126A8u;
    // 0x2126a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2126a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2126ac:
    // 0x2126ac: 0x14800021  bnez        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2126ACu;
    {
        const bool branch_taken_0x2126ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2126ac) {
            ctx->pc = 0x212734u;
            goto label_212734;
        }
    }
    ctx->pc = 0x2126B4u;
label_2126b4:
    // 0x2126b4: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x2126b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_2126b8:
    // 0x2126b8: 0x2403ff88  addiu       $v1, $zero, -0x78
    ctx->pc = 0x2126b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
    // 0x2126bc: 0x10430090  beq         $v0, $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x2126BCu;
    {
        const bool branch_taken_0x2126bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2126bc) {
            ctx->pc = 0x212900u;
            goto label_212900;
        }
    }
    ctx->pc = 0x2126C4u;
label_2126c4:
    // 0x2126c4: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x2126c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x2126c8: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x2126c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x2126cc: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x2126ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2126d0: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x2126D0u;
    {
        const bool branch_taken_0x2126d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2126d0) {
            ctx->pc = 0x212924u;
            goto label_212924;
        }
    }
    ctx->pc = 0x2126D8u;
    // 0x2126d8: 0xaea20020  sw          $v0, 0x20($s5)
    ctx->pc = 0x2126d8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
    // 0x2126dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2126dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2126e0: 0x8ea600a8  lw          $a2, 0xA8($s5)
    ctx->pc = 0x2126e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 168)));
    // 0x2126e4: 0x8ea300ac  lw          $v1, 0xAC($s5)
    ctx->pc = 0x2126e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 172)));
    // 0x2126e8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2126e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2126ec: 0x1083008f  beq         $a0, $v1, . + 4 + (0x8F << 2)
    ctx->pc = 0x2126ECu;
    {
        const bool branch_taken_0x2126ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2126F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2126ECu;
        // 0x2126f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2126ec) {
            ctx->pc = 0x21292Cu;
            goto label_21292c;
        }
    }
    ctx->pc = 0x2126F4u;
    // 0x2126f4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2126f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2126f8:
    // 0x2126f8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2126f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2126fc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2126fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x212700: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x212700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x212704: 0x0  nop
    ctx->pc = 0x212704u;
    // NOP
    // 0x212708: 0x0  nop
    ctx->pc = 0x212708u;
    // NOP
    // 0x21270c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x21270Cu;
    {
        const bool branch_taken_0x21270c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21270c) {
            ctx->pc = 0x2126F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2126f8;
        }
    }
    ctx->pc = 0x212714u;
    // 0x212714: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x212714u;
    {
        const bool branch_taken_0x212714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212714) {
            ctx->pc = 0x21292Cu;
            goto label_21292c;
        }
    }
    ctx->pc = 0x21271Cu;
label_21271c:
    // 0x21271c: 0x87a400ec  lh          $a0, 0xEC($sp)
    ctx->pc = 0x21271cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x212720: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x212720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x212724: 0x1082ffd6  beq         $a0, $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x212724u;
    {
        const bool branch_taken_0x212724 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x212724) {
            ctx->pc = 0x212680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212680;
        }
    }
    ctx->pc = 0x21272Cu;
    // 0x21272c: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x21272Cu;
    {
        const bool branch_taken_0x21272c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21272Cu;
        // 0x212730: 0x27a300ee  addiu       $v1, $sp, 0xEE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 238));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21272c) {
            ctx->pc = 0x212634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212634;
        }
    }
    ctx->pc = 0x212734u;
label_212734:
    // 0x212734: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x212734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212738: 0xc0852bc  jal         func_214AF0
    ctx->pc = 0x212738u;
    SET_GPR_U32(ctx, 31, 0x212740u);
    ctx->pc = 0x21273Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212738u;
    // 0x21273c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214AF0u, 0x212738u, 0x212740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212740u;
label_212740:
    // 0x212740: 0x8fb200b0  lw          $s2, 0xB0($sp)
    ctx->pc = 0x212740u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x212744: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x212744u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212748: 0x16102a  slt         $v0, $zero, $s6
    ctx->pc = 0x212748u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x21274c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x21274cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212750: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x212750u;
    {
        const bool branch_taken_0x212750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212750u;
        // 0x212754: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212750) {
            ctx->pc = 0x212860u;
            goto label_212860;
        }
    }
    ctx->pc = 0x212758u;
label_212758:
    // 0x212758: 0x12e0004e  beqz        $s7, . + 4 + (0x4E << 2)
    ctx->pc = 0x212758u;
    {
        const bool branch_taken_0x212758 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x212758) {
            ctx->pc = 0x212894u;
            goto label_212894;
        }
    }
    ctx->pc = 0x212760u;
    // 0x212760: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x212760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x212764: 0x8c57b8e0  lw          $s7, -0x4720($v0)
    ctx->pc = 0x212764u;
    SET_GPR_S32(ctx, 23, (int32_t)FAST_READ32(0x38B8E0u));
    // 0x212768: 0x12e00015  beqz        $s7, . + 4 + (0x15 << 2)
    ctx->pc = 0x212768u;
    {
        const bool branch_taken_0x212768 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x21276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212768u;
        // 0x21276c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212768) {
            ctx->pc = 0x2127C0u;
            goto label_2127c0;
        }
    }
    ctx->pc = 0x212770u;
    // 0x212770: 0x12800013  beqz        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x212770u;
    {
        const bool branch_taken_0x212770 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x212770) {
            ctx->pc = 0x2127C0u;
            goto label_2127c0;
        }
    }
    ctx->pc = 0x212778u;
    // 0x212778: 0x8e92001c  lw          $s2, 0x1C($s4)
    ctx->pc = 0x212778u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x21277c: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x21277cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x212780: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x212780u;
    {
        const bool branch_taken_0x212780 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x212784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212780u;
        // 0x212784: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212780) {
            ctx->pc = 0x2127C0u;
            goto label_2127c0;
        }
    }
    ctx->pc = 0x212788u;
    // 0x212788: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x212788u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21278c:
    // 0x21278c: 0x2532821  addu        $a1, $s2, $s3
    ctx->pc = 0x21278cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x212790: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x212790u;
    SET_GPR_U32(ctx, 31, 0x212798u);
    ctx->pc = 0x212794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212790u;
    // 0x212794: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x212790u, 0x212798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212798u;
label_212798:
    // 0x212798: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212798u;
    {
        const bool branch_taken_0x212798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x212798) {
            ctx->pc = 0x2127A8u;
            goto label_2127a8;
        }
    }
    ctx->pc = 0x2127A0u;
    // 0x2127a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2127A0u;
    {
        const bool branch_taken_0x2127a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2127A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2127A0u;
        // 0x2127a4: 0x240f02d  daddu       $fp, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2127a0) {
            ctx->pc = 0x2127C0u;
            goto label_2127c0;
        }
    }
    ctx->pc = 0x2127A8u;
label_2127a8:
    // 0x2127a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2127a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2127ac: 0x26730020  addiu       $s3, $s3, 0x20
    ctx->pc = 0x2127acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x2127b0: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2127b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2127b4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2127B4u;
    {
        const bool branch_taken_0x2127b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2127B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2127B4u;
        // 0x2127b8: 0x26520020  addiu       $s2, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2127b4) {
            ctx->pc = 0x21278Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21278c;
        }
    }
    ctx->pc = 0x2127BCu;
    // 0x2127bc: 0x0  nop
    ctx->pc = 0x2127bcu;
    // NOP
label_2127c0:
    // 0x2127c0: 0x13c0ffbc  beqz        $fp, . + 4 + (-0x44 << 2)
    ctx->pc = 0x2127C0u;
    {
        const bool branch_taken_0x2127c0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x2127c0) {
            ctx->pc = 0x2126B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2126b4;
        }
    }
    ctx->pc = 0x2127C8u;
    // 0x2127c8: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x2127c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2127cc:
    // 0x2127cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2127ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2127d0: 0xc0852bc  jal         func_214AF0
    ctx->pc = 0x2127D0u;
    SET_GPR_U32(ctx, 31, 0x2127D8u);
    ctx->pc = 0x2127D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2127D0u;
    // 0x2127d4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214AF0u, 0x2127D0u, 0x2127D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2127D8u;
label_2127d8:
    // 0x2127d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2127d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2127dc: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2127DCu;
    {
        const bool branch_taken_0x2127dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2127E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2127DCu;
        // 0x2127e0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2127dc) {
            ctx->pc = 0x212840u;
            goto label_212840;
        }
    }
    ctx->pc = 0x2127E4u;
    // 0x2127e4: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x2127E4u;
    {
        const bool branch_taken_0x2127e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2127e4) {
            ctx->pc = 0x212840u;
            goto label_212840;
        }
    }
    ctx->pc = 0x2127ECu;
    // 0x2127ec: 0x8e92001c  lw          $s2, 0x1C($s4)
    ctx->pc = 0x2127ecu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x2127f0: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x2127f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2127f4: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x2127F4u;
    {
        const bool branch_taken_0x2127f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2127F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2127F4u;
        // 0x2127f8: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2127f4) {
            ctx->pc = 0x212840u;
            goto label_212840;
        }
    }
    ctx->pc = 0x2127FCu;
    // 0x2127fc: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x2127fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
label_212800:
    // 0x212800: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x212800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x212804: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x212804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212808: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x212808u;
    SET_GPR_U32(ctx, 31, 0x212810u);
    ctx->pc = 0x21280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212808u;
    // 0x21280c: 0x2422821  addu        $a1, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x212808u, 0x212810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212810u;
label_212810:
    // 0x212810: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212810u;
    {
        const bool branch_taken_0x212810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x212810) {
            ctx->pc = 0x212820u;
            goto label_212820;
        }
    }
    ctx->pc = 0x212818u;
    // 0x212818: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x212818u;
    {
        const bool branch_taken_0x212818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212818u;
        // 0x21281c: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212818) {
            ctx->pc = 0x212840u;
            goto label_212840;
        }
    }
    ctx->pc = 0x212820u;
label_212820:
    // 0x212820: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x212820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x212824: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x212824u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x212828: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x212828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x21282c: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x21282cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x212830: 0x3d0102a  slt         $v0, $fp, $s0
    ctx->pc = 0x212830u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x212834: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x212834u;
    {
        const bool branch_taken_0x212834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212834u;
        // 0x212838: 0x26520020  addiu       $s2, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212834) {
            ctx->pc = 0x212800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212800;
        }
    }
    ctx->pc = 0x21283Cu;
    // 0x21283c: 0x0  nop
    ctx->pc = 0x21283cu;
    // NOP
label_212840:
    // 0x212840: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x212840u;
    {
        const bool branch_taken_0x212840 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x212840) {
            ctx->pc = 0x2128A0u;
            goto label_2128a0;
        }
    }
    ctx->pc = 0x212848u;
label_212848:
    // 0x212848: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x212848u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x21284c: 0x2ae10005  slti        $at, $s7, 0x5
    ctx->pc = 0x21284cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x212850: 0x1420ffde  bnez        $at, . + 4 + (-0x22 << 2)
    ctx->pc = 0x212850u;
    {
        const bool branch_taken_0x212850 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x212850) {
            ctx->pc = 0x2127CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2127cc;
        }
    }
    ctx->pc = 0x212858u;
    // 0x212858: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x212858u;
    {
        const bool branch_taken_0x212858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212858u;
        // 0x21285c: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212858) {
            ctx->pc = 0x2126B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2126b8;
        }
    }
    ctx->pc = 0x212860u;
label_212860:
    // 0x212860: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x212860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212864: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x212864u;
    SET_GPR_U32(ctx, 31, 0x21286Cu);
    ctx->pc = 0x212868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212864u;
    // 0x212868: 0x26450020  addiu       $a1, $s2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x212864u, 0x21286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21286Cu;
label_21286c:
    // 0x21286c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21286Cu;
    {
        const bool branch_taken_0x21286c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21286c) {
            ctx->pc = 0x21287Cu;
            goto label_21287c;
        }
    }
    ctx->pc = 0x212874u;
    // 0x212874: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x212874u;
    {
        const bool branch_taken_0x212874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212874u;
        // 0x212878: 0x240b82d  daddu       $s7, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212874) {
            ctx->pc = 0x212758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212758;
        }
    }
    ctx->pc = 0x21287Cu;
label_21287c:
    // 0x21287c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x21287cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x212880: 0x236102a  slt         $v0, $s1, $s6
    ctx->pc = 0x212880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x212884: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x212884u;
    {
        const bool branch_taken_0x212884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212884u;
        // 0x212888: 0x26520040  addiu       $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212884) {
            ctx->pc = 0x212860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212860;
        }
    }
    ctx->pc = 0x21288Cu;
    // 0x21288c: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x21288Cu;
    {
        const bool branch_taken_0x21288c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21288c) {
            ctx->pc = 0x212758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212758;
        }
    }
    ctx->pc = 0x212894u;
label_212894:
    // 0x212894: 0x2402ff88  addiu       $v0, $zero, -0x78
    ctx->pc = 0x212894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
    // 0x212898: 0x1000ff86  b           . + 4 + (-0x7A << 2)
    ctx->pc = 0x212898u;
    {
        const bool branch_taken_0x212898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212898u;
        // 0x21289c: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212898) {
            ctx->pc = 0x2126B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2126b4;
        }
    }
    ctx->pc = 0x2128A0u;
label_2128a0:
    // 0x2128a0: 0x8fb200b0  lw          $s2, 0xB0($sp)
    ctx->pc = 0x2128a0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2128a4: 0x16102a  slt         $v0, $zero, $s6
    ctx->pc = 0x2128a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x2128a8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x2128a8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2128ac: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2128ACu;
    {
        const bool branch_taken_0x2128ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2128B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2128ACu;
        // 0x2128b0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2128ac) {
            ctx->pc = 0x2128CCu;
            goto label_2128cc;
        }
    }
    ctx->pc = 0x2128B4u;
    // 0x2128b4: 0x0  nop
    ctx->pc = 0x2128b4u;
    // NOP
label_2128b8:
    // 0x2128b8: 0x17c0ffe3  bnez        $fp, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2128B8u;
    {
        const bool branch_taken_0x2128b8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x2128b8) {
            ctx->pc = 0x212848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212848;
        }
    }
    ctx->pc = 0x2128C0u;
    // 0x2128c0: 0x2402ff88  addiu       $v0, $zero, -0x78
    ctx->pc = 0x2128c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
    // 0x2128c4: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x2128C4u;
    {
        const bool branch_taken_0x2128c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2128C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2128C4u;
        // 0x2128c8: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2128c4) {
            ctx->pc = 0x2126B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2126b4;
        }
    }
    ctx->pc = 0x2128CCu;
label_2128cc:
    // 0x2128cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2128ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2128d0: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x2128D0u;
    SET_GPR_U32(ctx, 31, 0x2128D8u);
    ctx->pc = 0x2128D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2128D0u;
    // 0x2128d4: 0x26450020  addiu       $a1, $s2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x2128D0u, 0x2128D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2128D8u;
label_2128d8:
    // 0x2128d8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2128D8u;
    {
        const bool branch_taken_0x2128d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2128d8) {
            ctx->pc = 0x2128E8u;
            goto label_2128e8;
        }
    }
    ctx->pc = 0x2128E0u;
    // 0x2128e0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2128E0u;
    {
        const bool branch_taken_0x2128e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2128E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2128E0u;
        // 0x2128e4: 0x240f02d  daddu       $fp, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2128e0) {
            ctx->pc = 0x2128B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2128b8;
        }
    }
    ctx->pc = 0x2128E8u;
label_2128e8:
    // 0x2128e8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2128e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2128ec: 0x276102a  slt         $v0, $s3, $s6
    ctx->pc = 0x2128ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x2128f0: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2128F0u;
    {
        const bool branch_taken_0x2128f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2128F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2128F0u;
        // 0x2128f4: 0x26520040  addiu       $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2128f0) {
            ctx->pc = 0x2128CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2128cc;
        }
    }
    ctx->pc = 0x2128F8u;
    // 0x2128f8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2128F8u;
    {
        const bool branch_taken_0x2128f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2128f8) {
            ctx->pc = 0x2128B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2128b8;
        }
    }
    ctx->pc = 0x212900u;
label_212900:
    // 0x212900: 0x8ea30034  lw          $v1, 0x34($s5)
    ctx->pc = 0x212900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x212904: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x212904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x212908: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x212908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x21290c: 0x1462ff6d  bne         $v1, $v0, . + 4 + (-0x93 << 2)
    ctx->pc = 0x21290Cu;
    {
        const bool branch_taken_0x21290c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21290c) {
            ctx->pc = 0x2126C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2126c4;
        }
    }
    ctx->pc = 0x212914u;
    // 0x212914: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x212914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212918: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x212918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21291c: 0xc084dac  jal         func_2136B0
    ctx->pc = 0x21291Cu;
    SET_GPR_U32(ctx, 31, 0x212924u);
    ctx->pc = 0x212920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21291Cu;
    // 0x212920: 0xaea200b4  sw          $v0, 0xB4($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 180), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2136B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2136B0u, 0x21291Cu, 0x212924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212924u;
label_212924:
    // 0x212924: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x212924u;
    {
        const bool branch_taken_0x212924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212924u;
        // 0x212928: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212924) {
            ctx->pc = 0x212968u;
            goto label_212968;
        }
    }
    ctx->pc = 0x21292Cu;
label_21292c:
    // 0x21292c: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x21292cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x212930: 0x24630320  addiu       $v1, $v1, 0x320
    ctx->pc = 0x212930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 800));
    // 0x212934: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x212934u;
    {
        const bool branch_taken_0x212934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x212934) {
            ctx->pc = 0x212958u;
            goto label_212958;
        }
    }
    ctx->pc = 0x21293Cu;
label_21293c:
    // 0x21293c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x21293cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x212940: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x212940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x212944: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x212944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x212948: 0x0  nop
    ctx->pc = 0x212948u;
    // NOP
    // 0x21294c: 0x0  nop
    ctx->pc = 0x21294cu;
    // NOP
    // 0x212950: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x212950u;
    {
        const bool branch_taken_0x212950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x212950) {
            ctx->pc = 0x21293Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21293c;
        }
    }
    ctx->pc = 0x212958u;
label_212958:
    // 0x212958: 0xe81023  subu        $v0, $a3, $t0
    ctx->pc = 0x212958u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x21295c: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x21295cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x212960: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x212960u;
    {
        const bool branch_taken_0x212960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212960) {
            ctx->pc = 0x212924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212924;
        }
    }
    ctx->pc = 0x212968u;
label_212968:
    // 0x212968: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x212968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21296c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x21296cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x212970: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x212970u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x212974: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x212974u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x212978: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x212978u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21297c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21297cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x212980: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x212980u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x212984: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x212984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212988: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x212988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21298c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21298cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212990: 0x3e00008  jr          $ra
    ctx->pc = 0x212990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212990u;
        // 0x212994: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212998u;
    // 0x212998: 0x0  nop
    ctx->pc = 0x212998u;
    // NOP
    // 0x21299c: 0x0  nop
    ctx->pc = 0x21299cu;
    // NOP
label_2129a0:
    // 0x2129a0: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x2129a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x2129a4: 0x8084d04  j           func_213410
    ctx->pc = 0x2129A4u;
    ctx->pc = 0x2129A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2129A4u;
    // 0x2129a8: 0x24a50320  addiu       $a1, $a1, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213410u, 0x2129A4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2129ACu;
    // 0x2129ac: 0x0  nop
    ctx->pc = 0x2129acu;
    // NOP
label_2129b0:
    // 0x2129b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2129b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2129b4: 0x3c06003b  lui         $a2, 0x3B
    ctx->pc = 0x2129b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)59 << 16));
    // 0x2129b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2129b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2129bc: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x2129bcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x2129c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2129c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2129c4: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x2129c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x2129c8: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x2129c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x2129cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2129ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2129d0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2129d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2129d4: 0x24c662a8  addiu       $a2, $a2, 0x62A8
    ctx->pc = 0x2129d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25256));
    // 0x2129d8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2129d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2129dc: 0x8484000c  lh          $a0, 0xC($a0)
    ctx->pc = 0x2129dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2129e0: 0xad007c28  sw          $zero, 0x7C28($t0)
    ctx->pc = 0x2129e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x2129e4: 0xace47c2c  sw          $a0, 0x7C2C($a3)
    ctx->pc = 0x2129e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x2129e8: 0xac657c30  sw          $a1, 0x7C30($v1)
    ctx->pc = 0x2129e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x2129ec: 0xc045abc  jal         func_116AF0
    ctx->pc = 0x2129ECu;
    SET_GPR_U32(ctx, 31, 0x2129F4u);
    ctx->pc = 0x2129F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2129ECu;
    // 0x2129f0: 0xac467c34  sw          $a2, 0x7C34($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 31796), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AF0u, 0x2129ECu, 0x2129F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2129F4u;
label_2129f4:
    // 0x2129f4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2129f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2129f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2129f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2129fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2129FCu;
    {
        const bool branch_taken_0x2129fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2129FCu;
        // 0x212a00: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2129fc) {
            ctx->pc = 0x212A0Cu;
            goto label_212a0c;
        }
    }
    ctx->pc = 0x212A04u;
label_212a04:
    // 0x212a04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x212A04u;
    {
        const bool branch_taken_0x212a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212A04u;
        // 0x212a08: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212a04) {
            ctx->pc = 0x212A18u;
            goto label_212a18;
        }
    }
    ctx->pc = 0x212A0Cu;
label_212a0c:
    // 0x212a0c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x212a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x212a10: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x212A10u;
    {
        const bool branch_taken_0x212a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212A10u;
        // 0x212a14: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212a10) {
            ctx->pc = 0x212A04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212a04;
        }
    }
    ctx->pc = 0x212A18u;
label_212a18:
    // 0x212a18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x212a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212a1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x212a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212a20: 0x3e00008  jr          $ra
    ctx->pc = 0x212A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212A20u;
        // 0x212a24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212A28u;
    // 0x212a28: 0x0  nop
    ctx->pc = 0x212a28u;
    // NOP
    // 0x212a2c: 0x0  nop
    ctx->pc = 0x212a2cu;
    // NOP
label_212a30:
    // 0x212a30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x212a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x212a34: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x212a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212a38: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x212a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x212a3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x212a3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212a40: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x212a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x212a44: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x212a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x212a48: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x212a48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212a4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x212a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x212a50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x212a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x212a54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x212a54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212a58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x212a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x212a5c: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x212a5cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x212a60: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x212a60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x212a64: 0x8483000e  lh          $v1, 0xE($a0)
    ctx->pc = 0x212a64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x212a68: 0x26100320  addiu       $s0, $s0, 0x320
    ctx->pc = 0x212a68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
    // 0x212a6c: 0xa7a50064  sh          $a1, 0x64($sp)
    ctx->pc = 0x212a6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 5));
    // 0x212a70: 0x8c447c04  lw          $a0, 0x7C04($v0)
    ctx->pc = 0x212a70u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517C04u));
    // 0x212a74: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x212a74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x212a78: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x212A78u;
    {
        const bool branch_taken_0x212a78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x212A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212A78u;
        // 0x212a7c: 0xa7a30066  sh          $v1, 0x66($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 102), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212a78) {
            ctx->pc = 0x212A88u;
            goto label_212a88;
        }
    }
    ctx->pc = 0x212A80u;
    // 0x212a80: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x212a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212a84: 0x8c477c00  lw          $a3, 0x7C00($v0)
    ctx->pc = 0x212a84u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x517C00u));
label_212a88:
    // 0x212a88: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x212a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212a8c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x212a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212a90: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x212a90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x212a94: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x212A94u;
    {
        const bool branch_taken_0x212a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212A94u;
        // 0x212a98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212a94) {
            ctx->pc = 0x212B60u;
            goto label_212b60;
        }
    }
    ctx->pc = 0x212A9Cu;
    // 0x212a9c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x212A9Cu;
    {
        const bool branch_taken_0x212a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212A9Cu;
        // 0x212aa0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212a9c) {
            ctx->pc = 0x212B60u;
            goto label_212b60;
        }
    }
    ctx->pc = 0x212AA4u;
label_212aa4:
    // 0x212aa4: 0x27a30066  addiu       $v1, $sp, 0x66
    ctx->pc = 0x212aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 102));
label_212aa8:
    // 0x212aa8: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x212aa8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x212aac: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x212AACu;
    {
        const bool branch_taken_0x212aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212aac) {
            ctx->pc = 0x212AF0u;
            goto label_212af0;
        }
    }
    ctx->pc = 0x212AB4u;
    // 0x212ab4: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x212ab4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x212ab8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x212AB8u;
    {
        const bool branch_taken_0x212ab8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x212ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212AB8u;
        // 0x212abc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212ab8) {
            ctx->pc = 0x212AF0u;
            goto label_212af0;
        }
    }
    ctx->pc = 0x212AC0u;
label_212ac0:
    // 0x212ac0: 0x84e20002  lh          $v0, 0x2($a3)
    ctx->pc = 0x212ac0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x212ac4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x212AC4u;
    {
        const bool branch_taken_0x212ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x212ac4) {
            ctx->pc = 0x212AE0u;
            goto label_212ae0;
        }
    }
    ctx->pc = 0x212ACCu;
    // 0x212acc: 0x84e20000  lh          $v0, 0x0($a3)
    ctx->pc = 0x212accu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x212ad0: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212AD0u;
    {
        const bool branch_taken_0x212ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x212ad0) {
            ctx->pc = 0x212AE0u;
            goto label_212ae0;
        }
    }
    ctx->pc = 0x212AD8u;
    // 0x212ad8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x212AD8u;
    {
        const bool branch_taken_0x212ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212AD8u;
        // 0x212adc: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212ad8) {
            ctx->pc = 0x212AF0u;
            goto label_212af0;
        }
    }
    ctx->pc = 0x212AE0u;
label_212ae0:
    // 0x212ae0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x212ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x212ae4: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x212ae4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x212ae8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x212AE8u;
    {
        const bool branch_taken_0x212ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212AE8u;
        // 0x212aec: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212ae8) {
            ctx->pc = 0x212AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212ac0;
        }
    }
    ctx->pc = 0x212AF0u;
label_212af0:
    // 0x212af0: 0x86230004  lh          $v1, 0x4($s1)
    ctx->pc = 0x212af0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x212af4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x212af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x212af8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x212AF8u;
    {
        const bool branch_taken_0x212af8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x212AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212AF8u;
        // 0x212afc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212af8) {
            ctx->pc = 0x212B04u;
            goto label_212b04;
        }
    }
    ctx->pc = 0x212B00u;
    // 0x212b00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x212b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_212b04:
    // 0x212b04: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x212B04u;
    {
        const bool branch_taken_0x212b04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x212b04) {
            ctx->pc = 0x212B78u;
            goto label_212b78;
        }
    }
    ctx->pc = 0x212B0Cu;
    // 0x212b0c: 0x2413ff82  addiu       $s3, $zero, -0x7E
    ctx->pc = 0x212b0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x212b10: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x212b10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_212b14:
    // 0x212b14: 0x12400027  beqz        $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x212B14u;
    {
        const bool branch_taken_0x212b14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x212b14) {
            ctx->pc = 0x212BB4u;
            goto label_212bb4;
        }
    }
    ctx->pc = 0x212B1Cu;
    // 0x212b1c: 0xae920020  sw          $s2, 0x20($s4)
    ctx->pc = 0x212b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 18));
    // 0x212b20: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x212b20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212b24: 0x8e8600a8  lw          $a2, 0xA8($s4)
    ctx->pc = 0x212b24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
    // 0x212b28: 0x8e8400ac  lw          $a0, 0xAC($s4)
    ctx->pc = 0x212b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 172)));
    // 0x212b2c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x212b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x212b30: 0x10640041  beq         $v1, $a0, . + 4 + (0x41 << 2)
    ctx->pc = 0x212B30u;
    {
        const bool branch_taken_0x212b30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x212B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212B30u;
        // 0x212b34: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212b30) {
            ctx->pc = 0x212C38u;
            goto label_212c38;
        }
    }
    ctx->pc = 0x212B38u;
    // 0x212b38: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x212b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_212b3c:
    // 0x212b3c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x212b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x212b40: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x212b40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x212b44: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x212b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x212b48: 0x0  nop
    ctx->pc = 0x212b48u;
    // NOP
    // 0x212b4c: 0x0  nop
    ctx->pc = 0x212b4cu;
    // NOP
    // 0x212b50: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x212B50u;
    {
        const bool branch_taken_0x212b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x212b50) {
            ctx->pc = 0x212B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212b3c;
        }
    }
    ctx->pc = 0x212B58u;
    // 0x212b58: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x212B58u;
    {
        const bool branch_taken_0x212b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212b58) {
            ctx->pc = 0x212C38u;
            goto label_212c38;
        }
    }
    ctx->pc = 0x212B60u;
label_212b60:
    // 0x212b60: 0x87a40064  lh          $a0, 0x64($sp)
    ctx->pc = 0x212b60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x212b64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x212b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x212b68: 0x1082ffe1  beq         $a0, $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x212B68u;
    {
        const bool branch_taken_0x212b68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x212b68) {
            ctx->pc = 0x212AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212af0;
        }
    }
    ctx->pc = 0x212B70u;
    // 0x212b70: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x212B70u;
    {
        const bool branch_taken_0x212b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212B70u;
        // 0x212b74: 0x27a30066  addiu       $v1, $sp, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212b70) {
            ctx->pc = 0x212AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212aa8;
        }
    }
    ctx->pc = 0x212B78u;
label_212b78:
    // 0x212b78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x212b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212b7c: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x212b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x212b80: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x212b80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x212b84: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x212b84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x212b88: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x212B88u;
    SET_GPR_U32(ctx, 31, 0x212B90u);
    ctx->pc = 0x212B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212B88u;
    // 0x212b8c: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x212B88u, 0x212B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212B90u;
label_212b90:
    // 0x212b90: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x212b90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212b94: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x212b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x212b98: 0x16620006  bne         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x212B98u;
    {
        const bool branch_taken_0x212b98 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x212b98) {
            ctx->pc = 0x212BB4u;
            goto label_212bb4;
        }
    }
    ctx->pc = 0x212BA0u;
    // 0x212ba0: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x212ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x212ba4: 0x4a00005  bltz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x212BA4u;
    {
        const bool branch_taken_0x212ba4 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x212ba4) {
            ctx->pc = 0x212BBCu;
            goto label_212bbc;
        }
    }
    ctx->pc = 0x212BACu;
    // 0x212bac: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x212BACu;
    {
        const bool branch_taken_0x212bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212BACu;
        // 0x212bb0: 0xae8500d0  sw          $a1, 0xD0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 208), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212bac) {
            ctx->pc = 0x212B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212b14;
        }
    }
    ctx->pc = 0x212BB4u;
label_212bb4:
    // 0x212bb4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x212BB4u;
    {
        const bool branch_taken_0x212bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212BB4u;
        // 0x212bb8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212bb4) {
            ctx->pc = 0x212C6Cu;
            goto label_212c6c;
        }
    }
    ctx->pc = 0x212BBCu;
label_212bbc:
    // 0x212bbc: 0x18a00015  blez        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x212BBCu;
    {
        const bool branch_taken_0x212bbc = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x212BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212BBCu;
        // 0x212bc0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212bbc) {
            ctx->pc = 0x212C14u;
            goto label_212c14;
        }
    }
    ctx->pc = 0x212BC4u;
    // 0x212bc4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x212BC4u;
    {
        const bool branch_taken_0x212bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212BC4u;
        // 0x212bc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212bc4) {
            ctx->pc = 0x212C14u;
            goto label_212c14;
        }
    }
    ctx->pc = 0x212BCCu;
label_212bcc:
    // 0x212bcc: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x212bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
label_212bd0:
    // 0x212bd0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x212bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x212bd4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x212bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x212bd8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x212bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x212bdc: 0x2463ba70  addiu       $v1, $v1, -0x4590
    ctx->pc = 0x212bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949488));
    // 0x212be0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212be4: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x212be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x212be8: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x212be8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x212bec: 0x1242000e  beq         $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x212BECu;
    {
        const bool branch_taken_0x212bec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x212bec) {
            ctx->pc = 0x212C28u;
            goto label_212c28;
        }
    }
    ctx->pc = 0x212BF4u;
    // 0x212bf4: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x212bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x212bf8: 0x1242000b  beq         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x212BF8u;
    {
        const bool branch_taken_0x212bf8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x212bf8) {
            ctx->pc = 0x212C28u;
            goto label_212c28;
        }
    }
    ctx->pc = 0x212C00u;
    // 0x212c00: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x212c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x212c04: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x212C04u;
    {
        const bool branch_taken_0x212c04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x212c04) {
            ctx->pc = 0x212C28u;
            goto label_212c28;
        }
    }
    ctx->pc = 0x212C0Cu;
label_212c0c:
    // 0x212c0c: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x212C0Cu;
    {
        const bool branch_taken_0x212c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212c0c) {
            ctx->pc = 0x212B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212b14;
        }
    }
    ctx->pc = 0x212C14u;
label_212c14:
    // 0x212c14: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x212c14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x212c18: 0x1020ffed  beqz        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x212C18u;
    {
        const bool branch_taken_0x212c18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x212c18) {
            ctx->pc = 0x212BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212bd0;
        }
    }
    ctx->pc = 0x212C20u;
    // 0x212c20: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x212C20u;
    {
        const bool branch_taken_0x212c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212C20u;
        // 0x212c24: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212c20) {
            ctx->pc = 0x212BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212bd0;
        }
    }
    ctx->pc = 0x212C28u;
label_212c28:
    // 0x212c28: 0xc085234  jal         func_2148D0
    ctx->pc = 0x212C28u;
    SET_GPR_U32(ctx, 31, 0x212C30u);
    ctx->pc = 0x212C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212C28u;
    // 0x212c2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x212C28u, 0x212C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212C30u;
label_212c30:
    // 0x212c30: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x212C30u;
    {
        const bool branch_taken_0x212c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212c30) {
            ctx->pc = 0x212C0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212c0c;
        }
    }
    ctx->pc = 0x212C38u;
label_212c38:
    // 0x212c38: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x212C38u;
    {
        const bool branch_taken_0x212c38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x212c38) {
            ctx->pc = 0x212C60u;
            goto label_212c60;
        }
    }
    ctx->pc = 0x212C40u;
label_212c40:
    // 0x212c40: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x212c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x212c44: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x212c44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x212c48: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x212c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x212c4c: 0x0  nop
    ctx->pc = 0x212c4cu;
    // NOP
    // 0x212c50: 0x0  nop
    ctx->pc = 0x212c50u;
    // NOP
    // 0x212c54: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x212C54u;
    {
        const bool branch_taken_0x212c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x212c54) {
            ctx->pc = 0x212C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212c40;
        }
    }
    ctx->pc = 0x212C5Cu;
    // 0x212c5c: 0x0  nop
    ctx->pc = 0x212c5cu;
    // NOP
label_212c60:
    // 0x212c60: 0xe89823  subu        $s3, $a3, $t0
    ctx->pc = 0x212c60u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x212c64: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x212C64u;
    {
        const bool branch_taken_0x212c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212c64) {
            ctx->pc = 0x212BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212bb4;
        }
    }
    ctx->pc = 0x212C6Cu;
label_212c6c:
    // 0x212c6c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x212c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x212c70: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x212c70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x212c74: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x212c74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x212c78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x212c78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212c7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x212c7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212c80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x212c80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212c84: 0x3e00008  jr          $ra
    ctx->pc = 0x212C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212C84u;
        // 0x212c88: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212C8Cu;
    // 0x212c8c: 0x0  nop
    ctx->pc = 0x212c8cu;
    // NOP
    ctx->pc = 0x212c90u;
}

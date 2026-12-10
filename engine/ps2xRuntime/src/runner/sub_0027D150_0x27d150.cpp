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

// Function: sub_0027D150
// Address: 0x27d150 - 0x27d480
void sub_0027D150_0x27d150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027D150_0x27d150");
#endif

    switch (ctx->pc) {
        case 0x27d404u: goto label_27d404;
        case 0x27d414u: goto label_27d414;
        case 0x27d420u: goto label_27d420;
        case 0x27d428u: goto label_27d428;
        case 0x27d430u: goto label_27d430;
        case 0x27d438u: goto label_27d438;
        case 0x27d440u: goto label_27d440;
        case 0x27d468u: goto label_27d468;
        default: break;
    }

    ctx->pc = 0x27d150u;

    // 0x27d150: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27d150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27d154: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x27d154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x27d158: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x27d158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x27d15c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x27d15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x27d160: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x27d160u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d164: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27d164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27d168: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x27d168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d16c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27d16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x27d170: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x27d170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d174: 0x110000a1  beqz        $t0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x27D174u;
    {
        const bool branch_taken_0x27d174 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D174u;
        // 0x27d178: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d174) {
            ctx->pc = 0x27D3FCu;
            goto label_27d3fc;
        }
    }
    ctx->pc = 0x27D17Cu;
    // 0x27d17c: 0x92670005  lbu         $a3, 0x5($s3)
    ctx->pc = 0x27d17cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x27d180: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x27d180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x27d184: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x27d184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x27d188: 0x30e5007f  andi        $a1, $a3, 0x7F
    ctx->pc = 0x27d188u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d18c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x27d18cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x27d190: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x27d190u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x27d194: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27d194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27d198: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x27d198u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d19c: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x27d19cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x27d1a0: 0x0  nop
    ctx->pc = 0x27d1a0u;
    // NOP
    // 0x27d1a4: 0x1810  mfhi        $v1
    ctx->pc = 0x27d1a4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x27d1a8: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x27d1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x27d1ac: 0xe21024  and         $v0, $a3, $v0
    ctx->pc = 0x27d1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x27d1b0: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x27d1b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
    // 0x27d1b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27d1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27d1b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x27d1b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x27d1bc: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x27d1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x27d1c0: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x27d1c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x27d1c4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x27d1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x27d1c8: 0xa2620005  sb          $v0, 0x5($s3)
    ctx->pc = 0x27d1c8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x27d1cc: 0x9262001a  lbu         $v0, 0x1A($s3)
    ctx->pc = 0x27d1ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
    // 0x27d1d0: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x27d1d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x27d1d4: 0x28620032  slti        $v0, $v1, 0x32
    ctx->pc = 0x27d1d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x27d1d8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x27D1D8u;
    {
        const bool branch_taken_0x27d1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27d1d8) {
            ctx->pc = 0x27D1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27D1D8u;
            // 0x27d1dc: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27D1F4u;
            goto label_27d1f4;
        }
    }
    ctx->pc = 0x27D1E0u;
    // 0x27d1e0: 0x2463ffce  addiu       $v1, $v1, -0x32
    ctx->pc = 0x27d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x27d1e4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x27d1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x27d1e8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x27d1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x27d1ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27d1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27d1f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x27d1f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_27d1f4:
    // 0x27d1f4: 0x926a000c  lbu         $t2, 0xC($s3)
    ctx->pc = 0x27d1f4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x27d1f8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x27d1f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x27d1fc: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d1fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d200: 0x91040  sll         $v0, $t1, 1
    ctx->pc = 0x27d200u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d204: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x27d204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x27d208: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x27d208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x27d20c: 0x822818  mult        $a1, $a0, $v0
    ctx->pc = 0x27d20cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x27d210: 0x3c0214f8  lui         $v0, 0x14F8
    ctx->pc = 0x27d210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5368 << 16));
    // 0x27d214: 0x3443b589  ori         $v1, $v0, 0xB589
    ctx->pc = 0x27d214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46473);
    // 0x27d218: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x27d218u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d21c: 0x547c2  srl         $t0, $a1, 31
    ctx->pc = 0x27d21cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x27d220: 0x0  nop
    ctx->pc = 0x27d220u;
    // NOP
    // 0x27d224: 0x3810  mfhi        $a3
    ctx->pc = 0x27d224u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d228: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x27d228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x27d22c: 0x1422824  and         $a1, $t2, $v0
    ctx->pc = 0x27d22cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) & GPR_U64(ctx, 2));
    // 0x27d230: 0x73b43  sra         $a3, $a3, 13
    ctx->pc = 0x27d230u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 13));
    // 0x27d234: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d234u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d238: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d238u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d23c: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d23cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d240: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d240u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d244: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x27d244u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x27d248: 0xa265000c  sb          $a1, 0xC($s3)
    ctx->pc = 0x27d248u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x27d24c: 0x926a000e  lbu         $t2, 0xE($s3)
    ctx->pc = 0x27d24cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x27d250: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d250u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d254: 0x92840  sll         $a1, $t1, 1
    ctx->pc = 0x27d254u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d258: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x27d258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x27d25c: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x27d25cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x27d260: 0x70852818  mult1       $a1, $a0, $a1
    ctx->pc = 0x27d260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x27d264: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x27d264u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d268: 0x547c2  srl         $t0, $a1, 31
    ctx->pc = 0x27d268u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x27d26c: 0x0  nop
    ctx->pc = 0x27d26cu;
    // NOP
    // 0x27d270: 0x3810  mfhi        $a3
    ctx->pc = 0x27d270u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d274: 0x1422824  and         $a1, $t2, $v0
    ctx->pc = 0x27d274u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) & GPR_U64(ctx, 2));
    // 0x27d278: 0x73b43  sra         $a3, $a3, 13
    ctx->pc = 0x27d278u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 13));
    // 0x27d27c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d27cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d280: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d280u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d284: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d284u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d288: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d288u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d28c: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x27d28cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x27d290: 0xa265000e  sb          $a1, 0xE($s3)
    ctx->pc = 0x27d290u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 5));
    // 0x27d294: 0x926a0010  lbu         $t2, 0x10($s3)
    ctx->pc = 0x27d294u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x27d298: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d298u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d29c: 0x92840  sll         $a1, $t1, 1
    ctx->pc = 0x27d29cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d2a0: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x27d2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x27d2a4: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x27d2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x27d2a8: 0x852818  mult        $a1, $a0, $a1
    ctx->pc = 0x27d2a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x27d2ac: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x27d2acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d2b0: 0x547c2  srl         $t0, $a1, 31
    ctx->pc = 0x27d2b0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x27d2b4: 0x0  nop
    ctx->pc = 0x27d2b4u;
    // NOP
    // 0x27d2b8: 0x3810  mfhi        $a3
    ctx->pc = 0x27d2b8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d2bc: 0x1422824  and         $a1, $t2, $v0
    ctx->pc = 0x27d2bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) & GPR_U64(ctx, 2));
    // 0x27d2c0: 0x73b43  sra         $a3, $a3, 13
    ctx->pc = 0x27d2c0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 13));
    // 0x27d2c4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d2c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d2c8: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d2c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d2cc: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d2ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d2d0: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d2d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d2d4: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x27d2d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x27d2d8: 0xa2650010  sb          $a1, 0x10($s3)
    ctx->pc = 0x27d2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x27d2dc: 0x926a0012  lbu         $t2, 0x12($s3)
    ctx->pc = 0x27d2dcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27d2e0: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d2e0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d2e4: 0x92840  sll         $a1, $t1, 1
    ctx->pc = 0x27d2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d2e8: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x27d2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x27d2ec: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x27d2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x27d2f0: 0x70852818  mult1       $a1, $a0, $a1
    ctx->pc = 0x27d2f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x27d2f4: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x27d2f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d2f8: 0x547c2  srl         $t0, $a1, 31
    ctx->pc = 0x27d2f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x27d2fc: 0x0  nop
    ctx->pc = 0x27d2fcu;
    // NOP
    // 0x27d300: 0x3810  mfhi        $a3
    ctx->pc = 0x27d300u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d304: 0x1422824  and         $a1, $t2, $v0
    ctx->pc = 0x27d304u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) & GPR_U64(ctx, 2));
    // 0x27d308: 0x73b43  sra         $a3, $a3, 13
    ctx->pc = 0x27d308u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 13));
    // 0x27d30c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d30cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d310: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d310u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d314: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d314u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d318: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d318u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d31c: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x27d31cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x27d320: 0xa2650012  sb          $a1, 0x12($s3)
    ctx->pc = 0x27d320u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 18), (uint8_t)GPR_U32(ctx, 5));
    // 0x27d324: 0x926a0015  lbu         $t2, 0x15($s3)
    ctx->pc = 0x27d324u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x27d328: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d328u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d32c: 0x92840  sll         $a1, $t1, 1
    ctx->pc = 0x27d32cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d330: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x27d330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x27d334: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x27d334u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x27d338: 0x852818  mult        $a1, $a0, $a1
    ctx->pc = 0x27d338u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x27d33c: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x27d33cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d340: 0x547c2  srl         $t0, $a1, 31
    ctx->pc = 0x27d340u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x27d344: 0x0  nop
    ctx->pc = 0x27d344u;
    // NOP
    // 0x27d348: 0x3810  mfhi        $a3
    ctx->pc = 0x27d348u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d34c: 0x1422824  and         $a1, $t2, $v0
    ctx->pc = 0x27d34cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) & GPR_U64(ctx, 2));
    // 0x27d350: 0x73b43  sra         $a3, $a3, 13
    ctx->pc = 0x27d350u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 13));
    // 0x27d354: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d354u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d358: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d358u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d35c: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d35cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d360: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d360u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d364: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x27d364u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x27d368: 0xa2650015  sb          $a1, 0x15($s3)
    ctx->pc = 0x27d368u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 21), (uint8_t)GPR_U32(ctx, 5));
    // 0x27d36c: 0x926a0018  lbu         $t2, 0x18($s3)
    ctx->pc = 0x27d36cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x27d370: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d370u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d374: 0x92900  sll         $a1, $t1, 4
    ctx->pc = 0x27d374u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27d378: 0xa92823  subu        $a1, $a1, $t1
    ctx->pc = 0x27d378u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x27d37c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x27d37cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x27d380: 0x70852818  mult1       $a1, $a0, $a1
    ctx->pc = 0x27d380u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x27d384: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x27d384u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d388: 0x547c2  srl         $t0, $a1, 31
    ctx->pc = 0x27d388u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x27d38c: 0x0  nop
    ctx->pc = 0x27d38cu;
    // NOP
    // 0x27d390: 0x3810  mfhi        $a3
    ctx->pc = 0x27d390u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d394: 0x1422824  and         $a1, $t2, $v0
    ctx->pc = 0x27d394u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) & GPR_U64(ctx, 2));
    // 0x27d398: 0x73b43  sra         $a3, $a3, 13
    ctx->pc = 0x27d398u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 13));
    // 0x27d39c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d39cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d3a0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d3a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d3a4: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d3a4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d3a8: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d3a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d3ac: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x27d3acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x27d3b0: 0xa2650018  sb          $a1, 0x18($s3)
    ctx->pc = 0x27d3b0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x27d3b4: 0x92680013  lbu         $t0, 0x13($s3)
    ctx->pc = 0x27d3b4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x27d3b8: 0x3107007f  andi        $a3, $t0, 0x7F
    ctx->pc = 0x27d3b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27d3bc: 0x72900  sll         $a1, $a3, 4
    ctx->pc = 0x27d3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x27d3c0: 0xa72823  subu        $a1, $a1, $a3
    ctx->pc = 0x27d3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x27d3c4: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x27d3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x27d3c8: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x27d3c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27d3cc: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x27d3ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d3d0: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x27d3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x27d3d4: 0x0  nop
    ctx->pc = 0x27d3d4u;
    // NOP
    // 0x27d3d8: 0x1810  mfhi        $v1
    ctx->pc = 0x27d3d8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x27d3dc: 0x1021024  and         $v0, $t0, $v0
    ctx->pc = 0x27d3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x27d3e0: 0x31b43  sra         $v1, $v1, 13
    ctx->pc = 0x27d3e0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 13));
    // 0x27d3e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27d3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27d3e8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x27d3e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x27d3ec: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x27d3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x27d3f0: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x27d3f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x27d3f4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x27d3f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x27d3f8: 0xa2620013  sb          $v0, 0x13($s3)
    ctx->pc = 0x27d3f8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 2));
label_27d3fc:
    // 0x27d3fc: 0x5cc0000c  bgtzl       $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x27D3FCu;
    {
        const bool branch_taken_0x27d3fc = (GPR_S64(ctx, 6) > 0);
        if (branch_taken_0x27d3fc) {
            ctx->pc = 0x27D400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27D3FCu;
            // 0x27d400: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27D430u;
            goto label_27d430;
        }
    }
    ctx->pc = 0x27D404u;
label_27d404:
    // 0x27d404: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27D404u;
    {
        const bool branch_taken_0x27d404 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x27d404) {
            ctx->pc = 0x27D414u;
            goto label_27d414;
        }
    }
    ctx->pc = 0x27D40Cu;
    // 0x27d40c: 0xc09f520  jal         func_27D480
    ctx->pc = 0x27D40Cu;
    SET_GPR_U32(ctx, 31, 0x27D414u);
    ctx->pc = 0x27D410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D40Cu;
    // 0x27d410: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D480u, 0x27D40Cu, 0x27D414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D414u;
label_27d414:
    // 0x27d414: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x27d414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d418: 0xc09f9f4  jal         func_27E7D0
    ctx->pc = 0x27D418u;
    SET_GPR_U32(ctx, 31, 0x27D420u);
    ctx->pc = 0x27D41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D418u;
    // 0x27d41c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E7D0u, 0x27D418u, 0x27D420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D420u;
label_27d420:
    // 0x27d420: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x27D420u;
    {
        const bool branch_taken_0x27d420 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x27d420) {
            ctx->pc = 0x27D424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27D420u;
            // 0x27d424: 0x9263001a  lbu         $v1, 0x1A($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27D440u;
            goto label_27d440;
        }
    }
    ctx->pc = 0x27D428u;
label_27d428:
    // 0x27d428: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x27D428u;
    {
        const bool branch_taken_0x27d428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D428u;
        // 0x27d42c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d428) {
            ctx->pc = 0x27D468u;
            goto label_27d468;
        }
    }
    ctx->pc = 0x27D430u;
label_27d430:
    // 0x27d430: 0xc09f6b8  jal         func_27DAE0
    ctx->pc = 0x27D430u;
    SET_GPR_U32(ctx, 31, 0x27D438u);
    ctx->pc = 0x27D434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D430u;
    // 0x27d434: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27DAE0u, 0x27D430u, 0x27D438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D438u;
label_27d438:
    // 0x27d438: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x27D438u;
    {
        const bool branch_taken_0x27d438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27d438) {
            ctx->pc = 0x27D404u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27d404;
        }
    }
    ctx->pc = 0x27D440u;
label_27d440:
    // 0x27d440: 0x2404ff80  addiu       $a0, $zero, -0x80
    ctx->pc = 0x27d440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x27d444: 0x64050063  daddiu      $a1, $zero, 0x63
    ctx->pc = 0x27d444u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
    // 0x27d448: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x27d448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x27d44c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x27d44cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x27d450: 0xa263001a  sb          $v1, 0x1A($s3)
    ctx->pc = 0x27d450u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x27d454: 0x92630019  lbu         $v1, 0x19($s3)
    ctx->pc = 0x27d454u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 25)));
    // 0x27d458: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x27d458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x27d45c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x27d45cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x27d460: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x27D460u;
    {
        const bool branch_taken_0x27d460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D460u;
        // 0x27d464: 0xa2630019  sb          $v1, 0x19($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 25), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d460) {
            ctx->pc = 0x27D428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27d428;
        }
    }
    ctx->pc = 0x27D468u;
label_27d468:
    // 0x27d468: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x27d468u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27d46c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x27d46cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27d470: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27d470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27d474: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27d474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27d478: 0x3e00008  jr          $ra
    ctx->pc = 0x27D478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D478u;
        // 0x27d47c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27D480u;
}

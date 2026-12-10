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

// Function: sub_0026D8A0
// Address: 0x26d8a0 - 0x26db50
void sub_0026D8A0_0x26d8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D8A0_0x26d8a0");
#endif

    switch (ctx->pc) {
        case 0x26d8d8u: goto label_26d8d8;
        case 0x26d940u: goto label_26d940;
        case 0x26d9b4u: goto label_26d9b4;
        case 0x26d9ecu: goto label_26d9ec;
        case 0x26d9f4u: goto label_26d9f4;
        case 0x26da28u: goto label_26da28;
        case 0x26da3cu: goto label_26da3c;
        case 0x26da7cu: goto label_26da7c;
        case 0x26da84u: goto label_26da84;
        case 0x26daa0u: goto label_26daa0;
        case 0x26dac4u: goto label_26dac4;
        case 0x26daf8u: goto label_26daf8;
        case 0x26db18u: goto label_26db18;
        case 0x26db38u: goto label_26db38;
        case 0x26db40u: goto label_26db40;
        default: break;
    }

    ctx->pc = 0x26d8a0u;

    // 0x26d8a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26d8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x26d8a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x26d8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x26d8a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26d8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26d8ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26d8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26d8b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x26d8b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d8b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26d8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26d8b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26d8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26d8bc: 0x97848168  lhu         $a0, -0x7E98($gp)
    ctx->pc = 0x26d8bcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934888)));
    // 0x26d8c0: 0x97838164  lhu         $v1, -0x7E9C($gp)
    ctx->pc = 0x26d8c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934884)));
    // 0x26d8c4: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x26d8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26d8c8: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x26D8C8u;
    {
        const bool branch_taken_0x26d8c8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x26D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D8C8u;
        // 0x26d8cc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d8c8) {
            ctx->pc = 0x26D8D8u;
            goto label_26d8d8;
        }
    }
    ctx->pc = 0x26D8D0u;
    // 0x26d8d0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x26D8D0u;
    {
        const bool branch_taken_0x26d8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D8D0u;
        // 0x26d8d4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d8d0) {
            ctx->pc = 0x26D934u;
            goto label_26d934;
        }
    }
    ctx->pc = 0x26D8D8u;
label_26d8d8:
    // 0x26d8d8: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x26d8d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x26d8dc: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x26d8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x26d8e0: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x26d8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x26d8e4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x26d8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x26d8e8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x26d8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x26d8ec: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x26d8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x26d8f0: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x26d8f0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x26d8f4: 0x2810  mfhi        $a1
    ctx->pc = 0x26d8f4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x26d8f8: 0x3c03b216  lui         $v1, 0xB216
    ctx->pc = 0x26d8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)45590 << 16));
    // 0x26d8fc: 0x346342c9  ori         $v1, $v1, 0x42C9
    ctx->pc = 0x26d8fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17097);
    // 0x26d900: 0x660018  mult        $zero, $v1, $a2
    ctx->pc = 0x26d900u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x26d904: 0x627c2  srl         $a0, $a2, 31
    ctx->pc = 0x26d904u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x26d908: 0x0  nop
    ctx->pc = 0x26d908u;
    // NOP
    // 0x26d90c: 0x1810  mfhi        $v1
    ctx->pc = 0x26d90cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x26d910: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x26d910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x26d914: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x26d914u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x26d918: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26d918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26d91c: 0xa32018  mult        $a0, $a1, $v1
    ctx->pc = 0x26d91cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x26d920: 0x8f839f9c  lw          $v1, -0x6064($gp)
    ctx->pc = 0x26d920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942620)));
    // 0x26d924: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26d924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26d928: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x26d928u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x26d92c: 0x1810  mfhi        $v1
    ctx->pc = 0x26d92cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x26d930: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x26d930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_26d934:
    // 0x26d934: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x26d934u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x26d938: 0x1220002e  beqz        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x26D938u;
    {
        const bool branch_taken_0x26d938 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d938) {
            ctx->pc = 0x26D9F4u;
            goto label_26d9f4;
        }
    }
    ctx->pc = 0x26D940u;
label_26d940:
    // 0x26d940: 0x97868164  lhu         $a2, -0x7E9C($gp)
    ctx->pc = 0x26d940u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934884)));
    // 0x26d944: 0x226082a  slt         $at, $s1, $a2
    ctx->pc = 0x26d944u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x26d948: 0x1020003c  beqz        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x26D948u;
    {
        const bool branch_taken_0x26d948 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d948) {
            ctx->pc = 0x26DA3Cu;
            goto label_26da3c;
        }
    }
    ctx->pc = 0x26D950u;
    // 0x26d950: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26d950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26d954: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x26d954u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x26d958: 0x2463f590  addiu       $v1, $v1, -0xA70
    ctx->pc = 0x26d958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964624));
    // 0x26d95c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x26d95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26d960: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26d960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26d964: 0x2463f5b0  addiu       $v1, $v1, -0xA50
    ctx->pc = 0x26d964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964656));
    // 0x26d968: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x26d968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26d96c: 0x80850000  lb          $a1, 0x0($a0)
    ctx->pc = 0x26d96cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26d970: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x26d970u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26d974: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x26d974u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26d978: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x26d978u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x26d97c: 0x66001a  div         $zero, $v1, $a2
    ctx->pc = 0x26d97cu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x26d980: 0x0  nop
    ctx->pc = 0x26d980u;
    // NOP
    // 0x26d984: 0x0  nop
    ctx->pc = 0x26d984u;
    // NOP
    // 0x26d988: 0x2012  mflo        $a0
    ctx->pc = 0x26d988u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x26d98c: 0x3c0342fe  lui         $v1, 0x42FE
    ctx->pc = 0x26d98cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
    // 0x26d990: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26d990u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26d994: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x26d994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x26d998: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x26d998u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26d99c: 0x0  nop
    ctx->pc = 0x26d99cu;
    // NOP
    // 0x26d9a0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x26d9a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x26d9a4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x26d9a4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x26d9a8: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x26d9a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26d9ac: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x26d9acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x26d9b0: 0xe6600018  swc1        $f0, 0x18($s3)
    ctx->pc = 0x26d9b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
label_26d9b4:
    // 0x26d9b4: 0xc6610018  lwc1        $f1, 0x18($s3)
    ctx->pc = 0x26d9b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26d9b8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x26d9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x26d9bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26d9bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26d9c0: 0x0  nop
    ctx->pc = 0x26d9c0u;
    // NOP
    // 0x26d9c4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x26d9c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26d9c8: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x26D9C8u;
    {
        const bool branch_taken_0x26d9c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26d9c8) {
            ctx->pc = 0x26DA7Cu;
            goto label_26da7c;
        }
    }
    ctx->pc = 0x26D9D0u;
    // 0x26d9d0: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x26d9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x26d9d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26d9d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26d9d8: 0x0  nop
    ctx->pc = 0x26d9d8u;
    // NOP
    // 0x26d9dc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x26d9dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26d9e0: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x26D9E0u;
    {
        const bool branch_taken_0x26d9e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26d9e0) {
            ctx->pc = 0x26DA84u;
            goto label_26da84;
        }
    }
    ctx->pc = 0x26D9E8u;
    // 0x26d9e8: 0xe6600018  swc1        $f0, 0x18($s3)
    ctx->pc = 0x26d9e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
label_26d9ec:
    // 0x26d9ec: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x26D9ECu;
    {
        const bool branch_taken_0x26d9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D9ECu;
        // 0x26d9f0: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d9ec) {
            ctx->pc = 0x26DA88u;
            goto label_26da88;
        }
    }
    ctx->pc = 0x26D9F4u;
label_26d9f4:
    // 0x26d9f4: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x26d9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x26d9f8: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x26d9f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x26d9fc: 0x2442f5b0  addiu       $v0, $v0, -0xA50
    ctx->pc = 0x26d9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964656));
    // 0x26da00: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x26da00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26da04: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x26da04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x26da08: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x26da08u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26da0c: 0x2442f590  addiu       $v0, $v0, -0xA70
    ctx->pc = 0x26da0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964624));
    // 0x26da10: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x26da10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26da14: 0x9382816c  lbu         $v0, -0x7E94($gp)
    ctx->pc = 0x26da14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934892)));
    // 0x26da18: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x26da18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x26da1c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x26da1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x26da20: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x26DA20u;
    SET_GPR_U32(ctx, 31, 0x26DA28u);
    ctx->pc = 0x26DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DA20u;
    // 0x26da24: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x26DA20u, 0x26DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DA28u;
label_26da28:
    // 0x26da28: 0x9383816c  lbu         $v1, -0x7E94($gp)
    ctx->pc = 0x26da28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934892)));
    // 0x26da2c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x26da2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x26da30: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x26da30u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x26da34: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x26DA34u;
    {
        const bool branch_taken_0x26da34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DA34u;
        // 0x26da38: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26da34) {
            ctx->pc = 0x26D940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26d940;
        }
    }
    ctx->pc = 0x26DA3Cu;
label_26da3c:
    // 0x26da3c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26da3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26da40: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x26da40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x26da44: 0x2463f5b0  addiu       $v1, $v1, -0xA50
    ctx->pc = 0x26da44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964656));
    // 0x26da48: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x26da48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26da4c: 0x80840000  lb          $a0, 0x0($a0)
    ctx->pc = 0x26da4cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26da50: 0x3c0342fe  lui         $v1, 0x42FE
    ctx->pc = 0x26da50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
    // 0x26da54: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x26da54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26da58: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x26da58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26da5c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x26da5cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26da60: 0x0  nop
    ctx->pc = 0x26da60u;
    // NOP
    // 0x26da64: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x26da64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26da68: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x26da68u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x26da6c: 0x0  nop
    ctx->pc = 0x26da6cu;
    // NOP
    // 0x26da70: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x26da70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x26da74: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x26DA74u;
    {
        const bool branch_taken_0x26da74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DA74u;
        // 0x26da78: 0xe6600018  swc1        $f0, 0x18($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26da74) {
            ctx->pc = 0x26D9B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26d9b4;
        }
    }
    ctx->pc = 0x26DA7Cu;
label_26da7c:
    // 0x26da7c: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x26DA7Cu;
    {
        const bool branch_taken_0x26da7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DA7Cu;
        // 0x26da80: 0xe6600018  swc1        $f0, 0x18($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26da7c) {
            ctx->pc = 0x26D9ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26d9ec;
        }
    }
    ctx->pc = 0x26DA84u;
label_26da84:
    // 0x26da84: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x26da84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_26da88:
    // 0x26da88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26da88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26da8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26da8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26da90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26da90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26da94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26da94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26da98: 0x3e00008  jr          $ra
    ctx->pc = 0x26DA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DA98u;
        // 0x26da9c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26DA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26DAA0u;
label_26daa0:
    // 0x26daa0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x26daa0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26daa4: 0xa7848164  sh          $a0, -0x7E9C($gp)
    ctx->pc = 0x26daa4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294934884), (uint16_t)GPR_U32(ctx, 4));
    // 0x26daa8: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x26daa8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26daac: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x26DAACu;
    {
        const bool branch_taken_0x26daac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x26DAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DAACu;
        // 0x26dab0: 0xa7858168  sh          $a1, -0x7E98($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294934888), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26daac) {
            ctx->pc = 0x26DB18u;
            goto label_26db18;
        }
    }
    ctx->pc = 0x26DAB4u;
    // 0x26dab4: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x26dab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x26dab8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26dab8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26dabc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x26DABCu;
    {
        const bool branch_taken_0x26dabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DABCu;
        // 0x26dac0: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dabc) {
            ctx->pc = 0x26DB18u;
            goto label_26db18;
        }
    }
    ctx->pc = 0x26DAC4u;
label_26dac4:
    // 0x26dac4: 0x3c0442fe  lui         $a0, 0x42FE
    ctx->pc = 0x26dac4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17150 << 16));
    // 0x26dac8: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x26dac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x26dacc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x26daccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26dad0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26dad0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26dad4: 0x0  nop
    ctx->pc = 0x26dad4u;
    // NOP
    // 0x26dad8: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x26dad8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x26dadc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26dadcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26dae0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26DAE0u;
    {
        const bool branch_taken_0x26dae0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26dae0) {
            ctx->pc = 0x26DAE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26DAE0u;
            // 0x26dae4: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26DAF8u;
            goto label_26daf8;
        }
    }
    ctx->pc = 0x26DAE8u;
    // 0x26dae8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26dae8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26daec: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x26daecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x26daf0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26DAF0u;
    {
        const bool branch_taken_0x26daf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DAF0u;
        // 0x26daf4: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26daf0) {
            ctx->pc = 0x26DB10u;
            goto label_26db10;
        }
    }
    ctx->pc = 0x26DAF8u;
label_26daf8:
    // 0x26daf8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x26daf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x26dafc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26dafcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26db00: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x26db00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x26db04: 0x0  nop
    ctx->pc = 0x26db04u;
    // NOP
    // 0x26db08: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x26db08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x26db0c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x26db0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_26db10:
    // 0x26db10: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x26DB10u;
    {
        const bool branch_taken_0x26db10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DB10u;
        // 0x26db14: 0xa384816c  sb          $a0, -0x7E94($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294934892), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26db10) {
            ctx->pc = 0x26DB38u;
            goto label_26db38;
        }
    }
    ctx->pc = 0x26DB18u;
label_26db18:
    // 0x26db18: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x26db18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x26db1c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26db1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26db20: 0x0  nop
    ctx->pc = 0x26db20u;
    // NOP
    // 0x26db24: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x26db24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26db28: 0x4501ffe6  bc1t        . + 4 + (-0x1A << 2)
    ctx->pc = 0x26DB28u;
    {
        const bool branch_taken_0x26db28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26db28) {
            ctx->pc = 0x26DAC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26dac4;
        }
    }
    ctx->pc = 0x26DB30u;
    // 0x26db30: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x26DB30u;
    {
        const bool branch_taken_0x26db30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DB30u;
        // 0x26db34: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26db30) {
            ctx->pc = 0x26DAC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26dac4;
        }
    }
    ctx->pc = 0x26DB38u;
label_26db38:
    // 0x26db38: 0x3e00008  jr          $ra
    ctx->pc = 0x26DB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26DB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26DB40u;
label_26db40:
    // 0x26db40: 0x3e00008  jr          $ra
    ctx->pc = 0x26DB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26DB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DB40u;
        // 0x26db44: 0xa3849f98  sb          $a0, -0x6068($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942616), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26DB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26DB48u;
    // 0x26db48: 0x0  nop
    ctx->pc = 0x26db48u;
    // NOP
    // 0x26db4c: 0x0  nop
    ctx->pc = 0x26db4cu;
    // NOP
    ctx->pc = 0x26db50u;
}

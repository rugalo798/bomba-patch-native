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

// Function: sub_001FD8F0
// Address: 0x1fd8f0 - 0x1fdc10
void sub_001FD8F0_0x1fd8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD8F0_0x1fd8f0");
#endif

    switch (ctx->pc) {
        case 0x1fd970u: goto label_1fd970;
        case 0x1fd9ccu: goto label_1fd9cc;
        case 0x1fda34u: goto label_1fda34;
        case 0x1fda78u: goto label_1fda78;
        case 0x1fdaacu: goto label_1fdaac;
        case 0x1fdb70u: goto label_1fdb70;
        case 0x1fdb80u: goto label_1fdb80;
        case 0x1fdb90u: goto label_1fdb90;
        case 0x1fdbd8u: goto label_1fdbd8;
        case 0x1fdbe0u: goto label_1fdbe0;
        case 0x1fdbe8u: goto label_1fdbe8;
        case 0x1fdc04u: goto label_1fdc04;
        default: break;
    }

    ctx->pc = 0x1fd8f0u;

    // 0x1fd8f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fd8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fd8f4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fd8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fd8f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fd8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fd8fc: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1fd8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1fd900: 0x90462a50  lbu         $a2, 0x2A50($v0)
    ctx->pc = 0x1fd900u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x512A50u));
    // 0x1fd904: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x1fd904u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1fd908: 0x9069fbd9  lbu         $t1, -0x427($v1)
    ctx->pc = 0x1fd908u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0xC7FBD9u));
    // 0x1fd90c: 0x8f858190  lw          $a1, -0x7E70($gp)
    ctx->pc = 0x1fd90cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x1fd910: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1fd910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1fd914: 0x9048fbda  lbu         $t0, -0x426($v0)
    ctx->pc = 0x1fd914u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0xC7FBDAu));
    // 0x1fd918: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fd918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fd91c: 0x80672a59  lb          $a3, 0x2A59($v1)
    ctx->pc = 0x1fd91cu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x512A59u));
    // 0x1fd920: 0xa3a9001c  sb          $t1, 0x1C($sp)
    ctx->pc = 0x1fd920u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 9));
    // 0x1fd924: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1fd924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1fd928: 0xa3a8001d  sb          $t0, 0x1D($sp)
    ctx->pc = 0x1fd928u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 8));
    // 0x1fd92c: 0x9444fc12  lhu         $a0, -0x3EE($v0)
    ctx->pc = 0x1fd92cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0xC7FC12u));
    // 0x1fd930: 0x24030354  addiu       $v1, $zero, 0x354
    ctx->pc = 0x1fd930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x1fd934: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x1fd934u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1fd938: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x1fd938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1fd93c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1fd93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1fd940: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fd940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1fd944: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1fd944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1fd948: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fd948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fd94c: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1fd94cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1fd950: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fd950u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd954: 0x0  nop
    ctx->pc = 0x1fd954u;
    // NOP
    // 0x1fd958: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1fd958u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fd95c: 0x46050836  c.le.s      $f1, $f5
    ctx->pc = 0x1fd95cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fd960: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD960u;
    {
        const bool branch_taken_0x1fd960 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FD964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD960u;
        // 0x1fd964: 0xa3a7001e  sb          $a3, 0x1E($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 30), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd960) {
            ctx->pc = 0x1FD970u;
            goto label_1fd970;
        }
    }
    ctx->pc = 0x1FD968u;
    // 0x1fd968: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FD968u;
    {
        const bool branch_taken_0x1fd968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD968u;
        // 0x1fd96c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd968) {
            ctx->pc = 0x1FD974u;
            goto label_1fd974;
        }
    }
    ctx->pc = 0x1FD970u;
label_1fd970:
    // 0x1fd970: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1fd970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fd974:
    // 0x1fd974: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1fd974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1fd978: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1fd978u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd97c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1fd97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1fd980: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1fd980u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1fd984: 0xc440fbdc  lwc1        $f0, -0x424($v0)
    ctx->pc = 0x1fd984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294966236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fd988: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x1fd988u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1fd98c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1fd98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fd990: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1fd990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fd994: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1fd994u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1fd998: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1fd998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fd99c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1fd99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fd9a0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1fd9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fd9a4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1fd9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fd9a8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fd9a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fd9ac: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1fd9acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1fd9b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fd9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd9b4: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x1fd9b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x1fd9b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fd9b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd9bc: 0x75023  negu        $t2, $a3
    ctx->pc = 0x1fd9bcu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x1fd9c0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1fd9c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fd9c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fd9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fd9c8: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x1fd9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
label_1fd9cc:
    // 0x1fd9cc: 0x95e3c  dsll32      $t3, $t1, 24
    ctx->pc = 0x1fd9ccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 9) << (32 + 24));
    // 0x1fd9d0: 0xb5e3f  dsra32      $t3, $t3, 24
    ctx->pc = 0x1fd9d0u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 24));
    // 0x1fd9d4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1fd9d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1fd9d8: 0xb763c  dsll32      $t6, $t3, 24
    ctx->pc = 0x1fd9d8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) << (32 + 24));
    // 0x1fd9dc: 0xe763f  dsra32      $t6, $t6, 24
    ctx->pc = 0x1fd9dcu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 24));
    // 0x1fd9e0: 0x29c10003  slti        $at, $t6, 0x3
    ctx->pc = 0x1fd9e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1fd9e4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FD9E4u;
    {
        const bool branch_taken_0x1fd9e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd9e4) {
            ctx->pc = 0x1FD9F0u;
            goto label_1fd9f0;
        }
    }
    ctx->pc = 0x1FD9ECu;
    // 0x1fd9ec: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1fd9ecu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fd9f0:
    // 0x1fd9f0: 0x910d0000  lbu         $t5, 0x0($t0)
    ctx->pc = 0x1fd9f0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1fd9f4: 0x51a50003  beql        $t5, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD9F4u;
    {
        const bool branch_taken_0x1fd9f4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fd9f4) {
            ctx->pc = 0x1FD9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD9F4u;
            // 0x1fd9f8: 0x60602d  daddu       $t4, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDA04u;
            goto label_1fda04;
        }
    }
    ctx->pc = 0x1FD9FCu;
    // 0x1fd9fc: 0x1a4001a  div         $zero, $t5, $a0
    ctx->pc = 0x1fd9fcu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1fda00: 0x6010  mfhi        $t4
    ctx->pc = 0x1fda00u;
    SET_GPR_U64(ctx, 12, ctx->hi);
label_1fda04:
    // 0x1fda04: 0xc58c0  sll         $t3, $t4, 3
    ctx->pc = 0x1fda04u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x1fda08: 0x16c5821  addu        $t3, $t3, $t4
    ctx->pc = 0x1fda08u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x1fda0c: 0xb5980  sll         $t3, $t3, 6
    ctx->pc = 0x1fda0cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
    // 0x1fda10: 0x4b5821  addu        $t3, $v0, $t3
    ctx->pc = 0x1fda10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1fda14: 0x8d6b0004  lw          $t3, 0x4($t3)
    ctx->pc = 0x1fda14u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1fda18: 0x8d6b0000  lw          $t3, 0x0($t3)
    ctx->pc = 0x1fda18u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1fda1c: 0x11a50005  beq         $t5, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDA1Cu;
    {
        const bool branch_taken_0x1fda1c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 5));
        ctx->pc = 0x1FDA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA1Cu;
        // 0x1fda20: 0xc56201cc  lwc1        $f2, 0x1CC($t3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda1c) {
            ctx->pc = 0x1FDA34u;
            goto label_1fda34;
        }
    }
    ctx->pc = 0x1FDA24u;
    // 0x1fda24: 0x1a4001a  div         $zero, $t5, $a0
    ctx->pc = 0x1fda24u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1fda28: 0x0  nop
    ctx->pc = 0x1fda28u;
    // NOP
    // 0x1fda2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FDA2Cu;
    {
        const bool branch_taken_0x1fda2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA2Cu;
        // 0x1fda30: 0x6810  mfhi        $t5 (Delay Slot)
        SET_GPR_U64(ctx, 13, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda2c) {
            ctx->pc = 0x1FDA38u;
            goto label_1fda38;
        }
    }
    ctx->pc = 0x1FDA34u;
label_1fda34:
    // 0x1fda34: 0x60682d  daddu       $t5, $v1, $zero
    ctx->pc = 0x1fda34u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1fda38:
    // 0x1fda38: 0xe5e3c  dsll32      $t3, $t6, 24
    ctx->pc = 0x1fda38u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 14) << (32 + 24));
    // 0x1fda3c: 0xd60c0  sll         $t4, $t5, 3
    ctx->pc = 0x1fda3cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x1fda40: 0xb5e3f  dsra32      $t3, $t3, 24
    ctx->pc = 0x1fda40u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 24));
    // 0x1fda44: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x1fda44u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1fda48: 0x17d5821  addu        $t3, $t3, $sp
    ctx->pc = 0x1fda48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 29)));
    // 0x1fda4c: 0xc6180  sll         $t4, $t4, 6
    ctx->pc = 0x1fda4cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 6));
    // 0x1fda50: 0x916d001c  lbu         $t5, 0x1C($t3)
    ctx->pc = 0x1fda50u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 28)));
    // 0x1fda54: 0x4c5821  addu        $t3, $v0, $t4
    ctx->pc = 0x1fda54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x1fda58: 0x8d6b0004  lw          $t3, 0x4($t3)
    ctx->pc = 0x1fda58u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1fda5c: 0x8d6b0000  lw          $t3, 0x0($t3)
    ctx->pc = 0x1fda5cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1fda60: 0x11a50005  beq         $t5, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDA60u;
    {
        const bool branch_taken_0x1fda60 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 5));
        ctx->pc = 0x1FDA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA60u;
        // 0x1fda64: 0xc56401d0  lwc1        $f4, 0x1D0($t3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda60) {
            ctx->pc = 0x1FDA78u;
            goto label_1fda78;
        }
    }
    ctx->pc = 0x1FDA68u;
    // 0x1fda68: 0x1a4001a  div         $zero, $t5, $a0
    ctx->pc = 0x1fda68u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1fda6c: 0x0  nop
    ctx->pc = 0x1fda6cu;
    // NOP
    // 0x1fda70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FDA70u;
    {
        const bool branch_taken_0x1fda70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA70u;
        // 0x1fda74: 0x6010  mfhi        $t4 (Delay Slot)
        SET_GPR_U64(ctx, 12, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda70) {
            ctx->pc = 0x1FDA7Cu;
            goto label_1fda7c;
        }
    }
    ctx->pc = 0x1FDA78u;
label_1fda78:
    // 0x1fda78: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x1fda78u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1fda7c:
    // 0x1fda7c: 0xc58c0  sll         $t3, $t4, 3
    ctx->pc = 0x1fda7cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x1fda80: 0x16c5821  addu        $t3, $t3, $t4
    ctx->pc = 0x1fda80u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x1fda84: 0xb5980  sll         $t3, $t3, 6
    ctx->pc = 0x1fda84u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
    // 0x1fda88: 0x4b5821  addu        $t3, $v0, $t3
    ctx->pc = 0x1fda88u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1fda8c: 0x8d6b0004  lw          $t3, 0x4($t3)
    ctx->pc = 0x1fda8cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1fda90: 0x8d6b0000  lw          $t3, 0x0($t3)
    ctx->pc = 0x1fda90u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1fda94: 0x11a50005  beq         $t5, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDA94u;
    {
        const bool branch_taken_0x1fda94 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 5));
        ctx->pc = 0x1FDA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA94u;
        // 0x1fda98: 0xc56001cc  lwc1        $f0, 0x1CC($t3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda94) {
            ctx->pc = 0x1FDAACu;
            goto label_1fdaac;
        }
    }
    ctx->pc = 0x1FDA9Cu;
    // 0x1fda9c: 0x1a4001a  div         $zero, $t5, $a0
    ctx->pc = 0x1fda9cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1fdaa0: 0x0  nop
    ctx->pc = 0x1fdaa0u;
    // NOP
    // 0x1fdaa4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FDAA4u;
    {
        const bool branch_taken_0x1fdaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAA4u;
        // 0x1fdaa8: 0x6010  mfhi        $t4 (Delay Slot)
        SET_GPR_U64(ctx, 12, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdaa4) {
            ctx->pc = 0x1FDAB0u;
            goto label_1fdab0;
        }
    }
    ctx->pc = 0x1FDAACu;
label_1fdaac:
    // 0x1fdaac: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x1fdaacu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1fdab0:
    // 0x1fdab0: 0xc58c0  sll         $t3, $t4, 3
    ctx->pc = 0x1fdab0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x1fdab4: 0x16c5821  addu        $t3, $t3, $t4
    ctx->pc = 0x1fdab4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x1fdab8: 0xb5980  sll         $t3, $t3, 6
    ctx->pc = 0x1fdab8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
    // 0x1fdabc: 0x4b5821  addu        $t3, $v0, $t3
    ctx->pc = 0x1fdabcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1fdac0: 0x8d6b0004  lw          $t3, 0x4($t3)
    ctx->pc = 0x1fdac0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1fdac4: 0x8d6b0000  lw          $t3, 0x0($t3)
    ctx->pc = 0x1fdac4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1fdac8: 0x15200008  bnez        $t1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FDAC8u;
    {
        const bool branch_taken_0x1fdac8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAC8u;
        // 0x1fdacc: 0xc56301d0  lwc1        $f3, 0x1D0($t3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdac8) {
            ctx->pc = 0x1FDAECu;
            goto label_1fdaec;
        }
    }
    ctx->pc = 0x1FDAD0u;
    // 0x1fdad0: 0x58e00002  blezl       $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FDAD0u;
    {
        const bool branch_taken_0x1fdad0 = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x1fdad0) {
            ctx->pc = 0x1FDAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDAD0u;
            // 0x1fdad4: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDADCu;
            goto label_1fdadc;
        }
    }
    ctx->pc = 0x1FDAD8u;
    // 0x1fdad8: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x1fdad8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1fdadc:
    // 0x1fdadc: 0x296101f4  slti        $at, $t3, 0x1F4
    ctx->pc = 0x1fdadcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)500) ? 1 : 0);
    // 0x1fdae0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FDAE0u;
    {
        const bool branch_taken_0x1fdae0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdae0) {
            ctx->pc = 0x1FDAECu;
            goto label_1fdaec;
        }
    }
    ctx->pc = 0x1FDAE8u;
    // 0x1fdae8: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x1fdae8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
label_1fdaec:
    // 0x1fdaec: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1fdaecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1fdaf0: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x1fdaf0u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x1fdaf4: 0x46032001  sub.s       $f0, $f4, $f3
    ctx->pc = 0x1fdaf4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x1fdaf8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x1fdaf8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x1fdafc: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1fdafcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fdb00: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1FDB00u;
    {
        const bool branch_taken_0x1fdb00 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fdb00) {
            ctx->pc = 0x1FDB04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDB00u;
            // 0x1fdb04: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDB08u;
            goto label_1fdb08;
        }
    }
    ctx->pc = 0x1FDB08u;
label_1fdb08:
    // 0x1fdb08: 0x46051036  c.le.s      $f2, $f5
    ctx->pc = 0x1fdb08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fdb0c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1FDB0Cu;
    {
        const bool branch_taken_0x1fdb0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fdb0c) {
            ctx->pc = 0x1FDB18u;
            goto label_1fdb18;
        }
    }
    ctx->pc = 0x1FDB14u;
    // 0x1fdb14: 0x46001146  mov.s       $f5, $f2
    ctx->pc = 0x1fdb14u;
    ctx->f[5] = FPU_MOV_S(ctx->f[2]);
label_1fdb18:
    // 0x1fdb18: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1fdb18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1fdb1c: 0x94e3c  dsll32      $t1, $t1, 24
    ctx->pc = 0x1fdb1cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 24));
    // 0x1fdb20: 0x94e3f  dsra32      $t1, $t1, 24
    ctx->pc = 0x1fdb20u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 24));
    // 0x1fdb24: 0x29210003  slti        $at, $t1, 0x3
    ctx->pc = 0x1fdb24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1fdb28: 0x1420ffa8  bnez        $at, . + 4 + (-0x58 << 2)
    ctx->pc = 0x1FDB28u;
    {
        const bool branch_taken_0x1fdb28 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDB28u;
        // 0x1fdb2c: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdb28) {
            ctx->pc = 0x1FD9CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd9cc;
        }
    }
    ctx->pc = 0x1FDB30u;
    // 0x1fdb30: 0x3c0243d2  lui         $v0, 0x43D2
    ctx->pc = 0x1fdb30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17362 << 16));
    // 0x1fdb34: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1fdb34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1fdb38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fdb38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fdb3c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1fdb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fdb40: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1FDB40u;
    {
        const bool branch_taken_0x1fdb40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FDB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDB40u;
        // 0x1fdb44: 0x46002841  sub.s       $f1, $f5, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdb40) {
            ctx->pc = 0x1FDB94u;
            goto label_1fdb94;
        }
    }
    ctx->pc = 0x1FDB48u;
    // 0x1fdb48: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1fdb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fdb4c: 0x50620010  beql        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1FDB4Cu;
    {
        const bool branch_taken_0x1fdb4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fdb4c) {
            ctx->pc = 0x1FDB50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDB4Cu;
            // 0x1fdb50: 0x3c02447f  lui         $v0, 0x447F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17535 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDB90u;
            goto label_1fdb90;
        }
    }
    ctx->pc = 0x1FDB54u;
    // 0x1fdb54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fdb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fdb58: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FDB58u;
    {
        const bool branch_taken_0x1fdb58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fdb58) {
            ctx->pc = 0x1FDB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDB58u;
            // 0x1fdb5c: 0x3c024489  lui         $v0, 0x4489 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17545 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDB80u;
            goto label_1fdb80;
        }
    }
    ctx->pc = 0x1FDB60u;
    // 0x1fdb60: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FDB60u;
    {
        const bool branch_taken_0x1fdb60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdb60) {
            ctx->pc = 0x1FDB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDB60u;
            // 0x1fdb64: 0x3c024459  lui         $v0, 0x4459 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17497 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDB70u;
            goto label_1fdb70;
        }
    }
    ctx->pc = 0x1FDB68u;
    // 0x1fdb68: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1FDB68u;
    {
        const bool branch_taken_0x1fdb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdb68) {
            ctx->pc = 0x1FDB94u;
            goto label_1fdb94;
        }
    }
    ctx->pc = 0x1FDB70u;
label_1fdb70:
    // 0x1fdb70: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1fdb70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1fdb74: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fdb74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fdb78: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FDB78u;
    {
        const bool branch_taken_0x1fdb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdb78) {
            ctx->pc = 0x1FDB94u;
            goto label_1fdb94;
        }
    }
    ctx->pc = 0x1FDB80u;
label_1fdb80:
    // 0x1fdb80: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1fdb80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1fdb84: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fdb84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fdb88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FDB88u;
    {
        const bool branch_taken_0x1fdb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdb88) {
            ctx->pc = 0x1FDB94u;
            goto label_1fdb94;
        }
    }
    ctx->pc = 0x1FDB90u;
label_1fdb90:
    // 0x1fdb90: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fdb90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fdb94:
    // 0x1fdb94: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fdb94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fdb98: 0x0  nop
    ctx->pc = 0x1fdb98u;
    // NOP
    // 0x1fdb9c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1fdb9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fdba0: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x1FDBA0u;
    {
        const bool branch_taken_0x1fdba0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fdba0) {
            ctx->pc = 0x1FDBC0u;
            goto label_1fdbc0;
        }
    }
    ctx->pc = 0x1FDBA8u;
    // 0x1fdba8: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x1fdba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x1fdbac: 0x460c0018  adda.s      $f0, $f12
    ctx->pc = 0x1fdbacu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[12]));
    // 0x1fdbb0: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1fdbb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1fdbb4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fdbb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fdbb8: 0x0  nop
    ctx->pc = 0x1fdbb8u;
    // NOP
    // 0x1fdbbc: 0x4601031d  msub.s      $f12, $f0, $f1
    ctx->pc = 0x1fdbbcu;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[1]));
label_1fdbc0:
    // 0x1fdbc0: 0x3c0243c8  lui         $v0, 0x43C8
    ctx->pc = 0x1fdbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17352 << 16));
    // 0x1fdbc4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fdbc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fdbc8: 0x0  nop
    ctx->pc = 0x1fdbc8u;
    // NOP
    // 0x1fdbcc: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1fdbccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fdbd0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDBD0u;
    {
        const bool branch_taken_0x1fdbd0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fdbd0) {
            ctx->pc = 0x1FDBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDBD0u;
            // 0x1fdbd4: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDBE8u;
            goto label_1fdbe8;
        }
    }
    ctx->pc = 0x1FDBD8u;
label_1fdbd8:
    // 0x1fdbd8: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FDBD8u;
    SET_GPR_U32(ctx, 31, 0x1FDBE0u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FDBD8u, 0x1FDBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDBE0u;
label_1fdbe0:
    // 0x1fdbe0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FDBE0u;
    {
        const bool branch_taken_0x1fdbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDBE0u;
        // 0x1fdbe4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdbe0) {
            ctx->pc = 0x1FDC04u;
            goto label_1fdc04;
        }
    }
    ctx->pc = 0x1FDBE8u;
label_1fdbe8:
    // 0x1fdbe8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fdbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fdbec: 0xa0432a50  sb          $v1, 0x2A50($v0)
    ctx->pc = 0x1fdbecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x512A50u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x512A50u, _value); } while (0);
    // 0x1fdbf0: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x1fdbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x1fdbf4: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1fdbf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1fdbf8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fdbf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fdbfc: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1FDBFCu;
    {
        const bool branch_taken_0x1fdbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdbfc) {
            ctx->pc = 0x1FDBD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdbd8;
        }
    }
    ctx->pc = 0x1FDC04u;
label_1fdc04:
    // 0x1fdc04: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC04u;
        // 0x1fdc08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDC0Cu;
    // 0x1fdc0c: 0x0  nop
    ctx->pc = 0x1fdc0cu;
    // NOP
    ctx->pc = 0x1fdc10u;
}

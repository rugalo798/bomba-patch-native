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

// Function: sub_0011B888
// Address: 0x11b888 - 0x11c0f0
void sub_0011B888_0x11b888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B888_0x11b888");
#endif

    switch (ctx->pc) {
        case 0x11b920u: goto label_11b920;
        case 0x11b960u: goto label_11b960;
        case 0x11b980u: goto label_11b980;
        case 0x11b9bcu: goto label_11b9bc;
        case 0x11b9f0u: goto label_11b9f0;
        case 0x11ba38u: goto label_11ba38;
        case 0x11ba50u: goto label_11ba50;
        case 0x11bab0u: goto label_11bab0;
        case 0x11bb00u: goto label_11bb00;
        case 0x11bb18u: goto label_11bb18;
        case 0x11bb58u: goto label_11bb58;
        case 0x11bba4u: goto label_11bba4;
        case 0x11bbd0u: goto label_11bbd0;
        case 0x11bc18u: goto label_11bc18;
        case 0x11bc80u: goto label_11bc80;
        case 0x11bca8u: goto label_11bca8;
        case 0x11bd20u: goto label_11bd20;
        case 0x11bd50u: goto label_11bd50;
        case 0x11bdd0u: goto label_11bdd0;
        case 0x11bdf0u: goto label_11bdf0;
        case 0x11be38u: goto label_11be38;
        case 0x11be60u: goto label_11be60;
        case 0x11bed8u: goto label_11bed8;
        case 0x11bf08u: goto label_11bf08;
        case 0x11bf38u: goto label_11bf38;
        case 0x11bf50u: goto label_11bf50;
        case 0x11bf90u: goto label_11bf90;
        case 0x11bfc0u: goto label_11bfc0;
        case 0x11bfd8u: goto label_11bfd8;
        case 0x11c020u: goto label_11c020;
        case 0x11c068u: goto label_11c068;
        default: break;
    }

    ctx->pc = 0x11b888u;

    // 0x11b888: 0x24c2fffd  addiu       $v0, $a2, -0x3
    ctx->pc = 0x11b888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967293));
    // 0x11b88c: 0x24ca0004  addiu       $t2, $a2, 0x4
    ctx->pc = 0x11b88cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x11b890: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x11b890u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x11b894: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x11b894u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x11b898: 0x143100b  movn        $v0, $t2, $v1
    ctx->pc = 0x11b898u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 10));
    // 0x11b89c: 0xffb70188  sd          $s7, 0x188($sp)
    ctx->pc = 0x11b89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 392), GPR_U64(ctx, 23));
    // 0x11b8a0: 0x2b8c3  sra         $s7, $v0, 3
    ctx->pc = 0x11b8a0u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 3));
    // 0x11b8a4: 0xafa80144  sw          $t0, 0x144($sp)
    ctx->pc = 0x11b8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 8));
    // 0x11b8a8: 0x2ae20000  slti        $v0, $s7, 0x0
    ctx->pc = 0x11b8a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x11b8ac: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x11b8acu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x11b8b0: 0x2b80b  movn        $s7, $zero, $v0
    ctx->pc = 0x11b8b0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
    // 0x11b8b4: 0xffb40170  sd          $s4, 0x170($sp)
    ctx->pc = 0x11b8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 20));
    // 0x11b8b8: 0x3c14003a  lui         $s4, 0x3A
    ctx->pc = 0x11b8b8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)58 << 16));
    // 0x11b8bc: 0x288a021  addu        $s4, $s4, $t0
    ctx->pc = 0x11b8bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 8)));
    // 0x11b8c0: 0x8e947d60  lw          $s4, 0x7D60($s4)
    ctx->pc = 0x11b8c0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32096)));
    // 0x11b8c4: 0x1710c0  sll         $v0, $s7, 3
    ctx->pc = 0x11b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
    // 0x11b8c8: 0xffb20160  sd          $s2, 0x160($sp)
    ctx->pc = 0x11b8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 18));
    // 0x11b8cc: 0x24f2ffff  addiu       $s2, $a3, -0x1
    ctx->pc = 0x11b8ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x11b8d0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x11b8d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x11b8d4: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x11b8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x11b8d8: 0xffb10158  sd          $s1, 0x158($sp)
    ctx->pc = 0x11b8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 17));
    // 0x11b8dc: 0x24d1fff8  addiu       $s1, $a2, -0x8
    ctx->pc = 0x11b8dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
    // 0x11b8e0: 0xffbe0190  sd          $fp, 0x190($sp)
    ctx->pc = 0x11b8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 30));
    // 0x11b8e4: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x11b8e4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b8e8: 0xffb00150  sd          $s0, 0x150($sp)
    ctx->pc = 0x11b8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 16));
    // 0x11b8ec: 0x2f22823  subu        $a1, $s7, $s2
    ctx->pc = 0x11b8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x11b8f0: 0xffb30168  sd          $s3, 0x168($sp)
    ctx->pc = 0x11b8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 19));
    // 0x11b8f4: 0xffb50178  sd          $s5, 0x178($sp)
    ctx->pc = 0x11b8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 21));
    // 0x11b8f8: 0xffb60180  sd          $s6, 0x180($sp)
    ctx->pc = 0x11b8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 22));
    // 0x11b8fc: 0xffbf0198  sd          $ra, 0x198($sp)
    ctx->pc = 0x11b8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 408), GPR_U64(ctx, 31));
    // 0x11b900: 0xe7b401a0  swc1        $f20, 0x1A0($sp)
    ctx->pc = 0x11b900u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
    // 0x11b904: 0xafa40140  sw          $a0, 0x140($sp)
    ctx->pc = 0x11b904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 4));
    // 0x11b908: 0x460000f  bltz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x11B908u;
    {
        const bool branch_taken_0x11b908 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x11B90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B908u;
        // 0x11b90c: 0xafa90148  sw          $t1, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b908) {
            ctx->pc = 0x11B948u;
            goto label_11b948;
        }
    }
    ctx->pc = 0x11B910u;
    // 0x11b910: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x11b910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x11b914: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x11b914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x11b918: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x11b918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x11b91c: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x11b91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_11b920:
    // 0x11b920: 0x4a20004  bltzl       $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B920u;
    {
        const bool branch_taken_0x11b920 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x11b920) {
            ctx->pc = 0x11B924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B920u;
            // 0x11b924: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B934u;
            goto label_11b934;
        }
    }
    ctx->pc = 0x11B928u;
    // 0x11b928: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x11b928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11b92c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11b92cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11b930: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x11b930u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_11b934:
    // 0x11b934: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11b934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11b938: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x11b938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x11b93c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x11b93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x11b940: 0x14c0fff7  bnez        $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11B940u;
    {
        const bool branch_taken_0x11b940 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B940u;
        // 0x11b944: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b940) {
            ctx->pc = 0x11B920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b920;
        }
    }
    ctx->pc = 0x11B948u;
label_11b948:
    // 0x11b948: 0x680001b  bltz        $s4, . + 4 + (0x1B << 2)
    ctx->pc = 0x11B948u;
    {
        const bool branch_taken_0x11b948 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x11B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B948u;
        // 0x11b94c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b948) {
            ctx->pc = 0x11B9B8u;
            goto label_11b9b8;
        }
    }
    ctx->pc = 0x11B950u;
    // 0x11b950: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x11b950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x11b954: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11b954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b958: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11b958u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b95c: 0x0  nop
    ctx->pc = 0x11b95cu;
    // NOP
label_11b960:
    // 0x11b960: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x11b960u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11b964: 0x642000f  bltzl       $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x11B964u;
    {
        const bool branch_taken_0x11b964 = (GPR_S64(ctx, 18) < 0);
        if (branch_taken_0x11b964) {
            ctx->pc = 0x11B968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B964u;
            // 0x11b968: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B9A4u;
            goto label_11b9a4;
        }
    }
    ctx->pc = 0x11B96Cu;
    // 0x11b96c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x11b96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x11b970: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x11b970u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x11b974: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x11b974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x11b978: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x11b978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x11b97c: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x11b97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_11b980:
    // 0x11b980: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x11b980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11b984: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x11b984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x11b988: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x11b988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11b98c: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x11b98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x11b990: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x11b990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x11b994: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11b994u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11b998: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11B998u;
    {
        const bool branch_taken_0x11b998 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B998u;
        // 0x11b99c: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b998) {
            ctx->pc = 0x11B980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b980;
        }
    }
    ctx->pc = 0x11B9A0u;
    // 0x11b9a0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x11b9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_11b9a4:
    // 0x11b9a4: 0xe4e20000  swc1        $f2, 0x0($a3)
    ctx->pc = 0x11b9a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x11b9a8: 0x286102a  slt         $v0, $s4, $a2
    ctx->pc = 0x11b9a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11b9ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x11b9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x11b9b0: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x11B9B0u;
    {
        const bool branch_taken_0x11b9b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9B0u;
        // 0x11b9b4: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b9b0) {
            ctx->pc = 0x11B960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b960;
        }
    }
    ctx->pc = 0x11B9B8u;
label_11b9b8:
    // 0x11b9b8: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x11b9b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_11b9bc:
    // 0x11b9bc: 0x109880  sll         $s3, $s0, 2
    ctx->pc = 0x11b9bcu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x11b9c0: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x11b9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x11b9c4: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x11b9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x11b9c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11b9c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b9cc: 0x1a000017  blez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x11B9CCu;
    {
        const bool branch_taken_0x11b9cc = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x11B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9CCu;
        // 0x11b9d0: 0xc4540000  lwc1        $f20, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b9cc) {
            ctx->pc = 0x11BA2Cu;
            goto label_11ba2c;
        }
    }
    ctx->pc = 0x11B9D4u;
    // 0x11b9d4: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x11b9d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x11b9d8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x11b9d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x11b9dc: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x11b9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x11b9e0: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x11b9e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x11b9e4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x11b9e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x11b9e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11b9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b9ec: 0x0  nop
    ctx->pc = 0x11b9ecu;
    // NOP
label_11b9f0:
    // 0x11b9f0: 0x4604a002  mul.s       $f0, $f20, $f4
    ctx->pc = 0x11b9f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x11b9f4: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x11b9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11b9f8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x11b9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x11b9fc: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x11b9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x11ba00: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11ba00u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x11ba04: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x11ba04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x11ba08: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x11ba08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11ba0c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x11ba0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x11ba10: 0x46031002  mul.s       $f0, $f2, $f3
    ctx->pc = 0x11ba10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x11ba14: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x11ba14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x11ba18: 0x46020d00  add.s       $f20, $f1, $f2
    ctx->pc = 0x11ba18u;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x11ba1c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11ba1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11ba20: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x11ba20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x11ba24: 0x1ca0fff2  bgtz        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x11BA24u;
    {
        const bool branch_taken_0x11ba24 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x11BA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA24u;
        // 0x11ba28: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba24) {
            ctx->pc = 0x11B9F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b9f0;
        }
    }
    ctx->pc = 0x11BA2Cu;
label_11ba2c:
    // 0x11ba2c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x11ba2cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x11ba30: 0xc047434  jal         func_11D0D0
    ctx->pc = 0x11BA30u;
    SET_GPR_U32(ctx, 31, 0x11BA38u);
    ctx->pc = 0x11BA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BA30u;
    // 0x11ba34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D0D0u, 0x11BA30u, 0x11BA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BA38u;
label_11ba38:
    // 0x11ba38: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x11ba38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x11ba3c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x11ba3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11ba40: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x11ba40u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x11ba44: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x11ba44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ba48: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x11BA48u;
    SET_GPR_U32(ctx, 31, 0x11BA50u);
    ctx->pc = 0x11BA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BA48u;
    // 0x11ba4c: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x11BA48u, 0x11BA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BA50u;
label_11ba50:
    // 0x11ba50: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x11ba50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x11ba54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11ba54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11ba58: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11ba58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11ba5c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x11ba5cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x11ba60: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11ba60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x11ba64: 0x44150000  mfc1        $s5, $f0
    ctx->pc = 0x11ba64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x11ba68: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x11ba68u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11ba6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11ba6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11ba70: 0x1a20000f  blez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x11BA70u;
    {
        const bool branch_taken_0x11ba70 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x11BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA70u;
        // 0x11ba74: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba70) {
            ctx->pc = 0x11BAB0u;
            goto label_11bab0;
        }
    }
    ctx->pc = 0x11BA78u;
    // 0x11ba78: 0x2663fffc  addiu       $v1, $s3, -0x4
    ctx->pc = 0x11ba78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
    // 0x11ba7c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x11ba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11ba80: 0x3a32821  addu        $a1, $sp, $v1
    ctx->pc = 0x11ba80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x11ba84: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x11ba84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11ba88: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x11ba88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11ba8c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x11ba8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x11ba90: 0x912023  subu        $a0, $a0, $s1
    ctx->pc = 0x11ba90u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x11ba94: 0x433007  srav        $a2, $v1, $v0
    ctx->pc = 0x11ba94u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x11ba98: 0x461004  sllv        $v0, $a2, $v0
    ctx->pc = 0x11ba98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 2) & 0x1F));
    // 0x11ba9c: 0x2a6a821  addu        $s5, $s5, $a2
    ctx->pc = 0x11ba9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
    // 0x11baa0: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x11baa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11baa4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x11baa4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x11baa8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x11BAA8u;
    {
        const bool branch_taken_0x11baa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAA8u;
        // 0x11baac: 0x83b007  srav        $s6, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11baa8) {
            ctx->pc = 0x11BADCu;
            goto label_11badc;
        }
    }
    ctx->pc = 0x11BAB0u;
label_11bab0:
    // 0x11bab0: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x11BAB0u;
    {
        const bool branch_taken_0x11bab0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAB0u;
        // 0x11bab4: 0x27d1021  addu        $v0, $s3, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bab0) {
            ctx->pc = 0x11BAC8u;
            goto label_11bac8;
        }
    }
    ctx->pc = 0x11BAB8u;
    // 0x11bab8: 0x8c43fffc  lw          $v1, -0x4($v0)
    ctx->pc = 0x11bab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x11babc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11BABCu;
    {
        const bool branch_taken_0x11babc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BABCu;
        // 0x11bac0: 0x3b203  sra         $s6, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11babc) {
            ctx->pc = 0x11BADCu;
            goto label_11badc;
        }
    }
    ctx->pc = 0x11BAC4u;
    // 0x11bac4: 0x0  nop
    ctx->pc = 0x11bac4u;
    // NOP
label_11bac8:
    // 0x11bac8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x11bac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x11bacc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11baccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11bad0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x11bad0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bad4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x11BAD4u;
    {
        const bool branch_taken_0x11bad4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11bad4) {
            ctx->pc = 0x11BAD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BAD4u;
            // 0x11bad8: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BADCu;
            goto label_11badc;
        }
    }
    ctx->pc = 0x11BADCu;
label_11badc:
    // 0x11badc: 0x1ac00032  blez        $s6, . + 4 + (0x32 << 2)
    ctx->pc = 0x11BADCu;
    {
        const bool branch_taken_0x11badc = (GPR_S64(ctx, 22) <= 0);
        if (branch_taken_0x11badc) {
            ctx->pc = 0x11BBA8u;
            goto label_11bba8;
        }
    }
    ctx->pc = 0x11BAE4u;
    // 0x11bae4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x11bae4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x11bae8: 0x1a000012  blez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x11BAE8u;
    {
        const bool branch_taken_0x11bae8 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x11BAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAE8u;
        // 0x11baec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bae8) {
            ctx->pc = 0x11BB34u;
            goto label_11bb34;
        }
    }
    ctx->pc = 0x11BAF0u;
    // 0x11baf0: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x11baf0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x11baf4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x11baf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x11baf8: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x11baf8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bafc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11bafcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11bb00:
    // 0x11bb00: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x11BB00u;
    {
        const bool branch_taken_0x11bb00 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB00u;
        // 0x11bb04: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb00) {
            ctx->pc = 0x11BB18u;
            goto label_11bb18;
        }
    }
    ctx->pc = 0x11BB08u;
    // 0x11bb08: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x11BB08u;
    {
        const bool branch_taken_0x11bb08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB08u;
        // 0x11bb0c: 0x1051023  subu        $v0, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb08) {
            ctx->pc = 0x11BB20u;
            goto label_11bb20;
        }
    }
    ctx->pc = 0x11BB10u;
    // 0x11bb10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11BB10u;
    {
        const bool branch_taken_0x11bb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB10u;
        // 0x11bb14: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb10) {
            ctx->pc = 0x11BB1Cu;
            goto label_11bb1c;
        }
    }
    ctx->pc = 0x11BB18u;
label_11bb18:
    // 0x11bb18: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x11bb18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_11bb1c:
    // 0x11bb1c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x11bb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_11bb20:
    // 0x11bb20: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11bb20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11bb24: 0x0  nop
    ctx->pc = 0x11bb24u;
    // NOP
    // 0x11bb28: 0x0  nop
    ctx->pc = 0x11bb28u;
    // NOP
    // 0x11bb2c: 0x14c0fff4  bnez        $a2, . + 4 + (-0xC << 2)
    ctx->pc = 0x11BB2Cu;
    {
        const bool branch_taken_0x11bb2c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB2Cu;
        // 0x11bb30: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb2c) {
            ctx->pc = 0x11BB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bb00;
        }
    }
    ctx->pc = 0x11BB34u;
label_11bb34:
    // 0x11bb34: 0x1a200013  blez        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x11BB34u;
    {
        const bool branch_taken_0x11bb34 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x11BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB34u;
        // 0x11bb38: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb34) {
            ctx->pc = 0x11BB84u;
            goto label_11bb84;
        }
    }
    ctx->pc = 0x11BB3Cu;
    // 0x11bb3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11bb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11bb40: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11BB40u;
    {
        const bool branch_taken_0x11bb40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x11BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB40u;
        // 0x11bb44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb40) {
            ctx->pc = 0x11BB58u;
            goto label_11bb58;
        }
    }
    ctx->pc = 0x11BB48u;
    // 0x11bb48: 0x52220009  beql        $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11BB48u;
    {
        const bool branch_taken_0x11bb48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x11bb48) {
            ctx->pc = 0x11BB4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BB48u;
            // 0x11bb4c: 0x2662fffc  addiu       $v0, $s3, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BB70u;
            goto label_11bb70;
        }
    }
    ctx->pc = 0x11BB50u;
    // 0x11bb50: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x11BB50u;
    {
        const bool branch_taken_0x11bb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bb50) {
            ctx->pc = 0x11BB84u;
            goto label_11bb84;
        }
    }
    ctx->pc = 0x11BB58u;
label_11bb58:
    // 0x11bb58: 0x2662fffc  addiu       $v0, $s3, -0x4
    ctx->pc = 0x11bb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
    // 0x11bb5c: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x11bb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x11bb60: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x11bb60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11bb64: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11BB64u;
    {
        const bool branch_taken_0x11bb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB64u;
        // 0x11bb68: 0x3063007f  andi        $v1, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb64) {
            ctx->pc = 0x11BB7Cu;
            goto label_11bb7c;
        }
    }
    ctx->pc = 0x11BB6Cu;
    // 0x11bb6c: 0x0  nop
    ctx->pc = 0x11bb6cu;
    // NOP
label_11bb70:
    // 0x11bb70: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x11bb70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x11bb74: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x11bb74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11bb78: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x11bb78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_11bb7c:
    // 0x11bb7c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x11bb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x11bb80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11bb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11bb84:
    // 0x11bb84: 0x16c20008  bne         $s6, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11BB84u;
    {
        const bool branch_taken_0x11bb84 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x11bb84) {
            ctx->pc = 0x11BBA8u;
            goto label_11bba8;
        }
    }
    ctx->pc = 0x11BB8Cu;
    // 0x11bb8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x11bb8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11bb90: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x11bb90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11bb94: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x11BB94u;
    {
        const bool branch_taken_0x11bb94 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB94u;
        // 0x11bb98: 0x46146501  sub.s       $f20, $f12, $f20 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[12], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb94) {
            ctx->pc = 0x11BBA8u;
            goto label_11bba8;
        }
    }
    ctx->pc = 0x11BB9Cu;
    // 0x11bb9c: 0xc047434  jal         func_11D0D0
    ctx->pc = 0x11BB9Cu;
    SET_GPR_U32(ctx, 31, 0x11BBA4u);
    ctx->pc = 0x11BBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BB9Cu;
    // 0x11bba0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D0D0u, 0x11BB9Cu, 0x11BBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BBA4u;
label_11bba4:
    // 0x11bba4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x11bba4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_11bba8:
    // 0x11bba8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x11bba8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11bbac: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x11bbacu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bbb0: 0x45000051  bc1f        . + 4 + (0x51 << 2)
    ctx->pc = 0x11BBB0u;
    {
        const bool branch_taken_0x11bbb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11BBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBB0u;
        // 0x11bbb4: 0x2606ffff  addiu       $a2, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bbb0) {
            ctx->pc = 0x11BCF8u;
            goto label_11bcf8;
        }
    }
    ctx->pc = 0x11BBB8u;
    // 0x11bbb8: 0xd4102a  slt         $v0, $a2, $s4
    ctx->pc = 0x11bbb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x11bbbc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11BBBCu;
    {
        const bool branch_taken_0x11bbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBBCu;
        // 0x11bbc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bbbc) {
            ctx->pc = 0x11BBECu;
            goto label_11bbec;
        }
    }
    ctx->pc = 0x11BBC4u;
    // 0x11bbc4: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x11bbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x11bbc8: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x11bbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x11bbcc: 0x0  nop
    ctx->pc = 0x11bbccu;
    // NOP
label_11bbd0:
    // 0x11bbd0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x11bbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11bbd4: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x11bbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x11bbd8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11bbd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11bbdc: 0xd4102a  slt         $v0, $a2, $s4
    ctx->pc = 0x11bbdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x11bbe0: 0x0  nop
    ctx->pc = 0x11bbe0u;
    // NOP
    // 0x11bbe4: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11BBE4u;
    {
        const bool branch_taken_0x11bbe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBE4u;
        // 0x11bbe8: 0xa32825  or          $a1, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bbe4) {
            ctx->pc = 0x11BBD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bbd0;
        }
    }
    ctx->pc = 0x11BBECu;
label_11bbec:
    // 0x11bbec: 0x14a00040  bnez        $a1, . + 4 + (0x40 << 2)
    ctx->pc = 0x11BBECu;
    {
        const bool branch_taken_0x11bbec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBECu;
        // 0x11bbf0: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bbec) {
            ctx->pc = 0x11BCF0u;
            goto label_11bcf0;
        }
    }
    ctx->pc = 0x11BBF4u;
    // 0x11bbf4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11bbf8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x11bbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x11bbfc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x11bbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11bc00: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x11BC00u;
    {
        const bool branch_taken_0x11bc00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC00u;
        // 0x11bc04: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bc00) {
            ctx->pc = 0x11BC34u;
            goto label_11bc34;
        }
    }
    ctx->pc = 0x11BC08u;
    // 0x11bc08: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x11bc08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x11bc0c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x11bc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x11bc10: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x11bc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x11bc14: 0x0  nop
    ctx->pc = 0x11bc14u;
    // NOP
label_11bc18:
    // 0x11bc18: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x11bc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x11bc1c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x11bc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11bc20: 0x0  nop
    ctx->pc = 0x11bc20u;
    // NOP
    // 0x11bc24: 0x0  nop
    ctx->pc = 0x11bc24u;
    // NOP
    // 0x11bc28: 0x0  nop
    ctx->pc = 0x11bc28u;
    // NOP
    // 0x11bc2c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11BC2Cu;
    {
        const bool branch_taken_0x11bc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC2Cu;
        // 0x11bc30: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bc2c) {
            ctx->pc = 0x11BC18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bc18;
        }
    }
    ctx->pc = 0x11BC34u;
label_11bc34:
    // 0x11bc34: 0x2084821  addu        $t1, $s0, $t0
    ctx->pc = 0x11bc34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x11bc38: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x11bc38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11bc3c: 0x126102a  slt         $v0, $t1, $a2
    ctx->pc = 0x11bc3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11bc40: 0x1440ff5e  bnez        $v0, . + 4 + (-0xA2 << 2)
    ctx->pc = 0x11BC40u;
    {
        const bool branch_taken_0x11bc40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC40u;
        // 0x11bc44: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bc40) {
            ctx->pc = 0x11B9BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b9bc;
        }
    }
    ctx->pc = 0x11BC48u;
    // 0x11bc48: 0x8fab0148  lw          $t3, 0x148($sp)
    ctx->pc = 0x11bc48u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x11bc4c: 0x2461021  addu        $v0, $s2, $a2
    ctx->pc = 0x11bc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x11bc50: 0x2e62021  addu        $a0, $s7, $a2
    ctx->pc = 0x11bc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
    // 0x11bc54: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x11bc54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x11bc58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11bc58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11bc5c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x11bc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x11bc60: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x11bc60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x11bc64: 0x27a700f0  addiu       $a3, $sp, 0xF0
    ctx->pc = 0x11bc64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x11bc68: 0x8b2021  addu        $a0, $a0, $t3
    ctx->pc = 0x11bc68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x11bc6c: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x11bc6cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bc70: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x11bc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x11bc74: 0x454021  addu        $t0, $v0, $a1
    ctx->pc = 0x11bc74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x11bc78: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x11bc78u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bc7c: 0x0  nop
    ctx->pc = 0x11bc7cu;
    // NOP
label_11bc80:
    // 0x11bc80: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x11bc80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11bc84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11bc84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11bc88: 0x2461021  addu        $v0, $s2, $a2
    ctx->pc = 0x11bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x11bc8c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x11bc8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11bc90: 0x640000d  bltz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x11BC90u;
    {
        const bool branch_taken_0x11bc90 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x11BC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC90u;
        // 0x11bc94: 0xe5000000  swc1        $f0, 0x0($t0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bc90) {
            ctx->pc = 0x11BCC8u;
            goto label_11bcc8;
        }
    }
    ctx->pc = 0x11BC98u;
    // 0x11bc98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11bc98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11bc9c: 0x8fa70140  lw          $a3, 0x140($sp)
    ctx->pc = 0x11bc9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x11bca0: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x11bca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x11bca4: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x11bca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_11bca8:
    // 0x11bca8: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x11bca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11bcac: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x11bcacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x11bcb0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x11bcb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11bcb4: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x11bcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x11bcb8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x11bcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x11bcbc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11bcbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11bcc0: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11BCC0u;
    {
        const bool branch_taken_0x11bcc0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BCC0u;
        // 0x11bcc4: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bcc0) {
            ctx->pc = 0x11BCA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bca8;
        }
    }
    ctx->pc = 0x11BCC8u;
label_11bcc8:
    // 0x11bcc8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x11bcc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x11bccc: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x11bcccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x11bcd0: 0x146102a  slt         $v0, $t2, $a2
    ctx->pc = 0x11bcd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11bcd4: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x11bcd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x11bcd8: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x11bcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x11bcdc: 0x1040ffe8  beqz        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x11BCDCu;
    {
        const bool branch_taken_0x11bcdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BCDCu;
        // 0x11bce0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bcdc) {
            ctx->pc = 0x11BC80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bc80;
        }
    }
    ctx->pc = 0x11BCE4u;
    // 0x11bce4: 0x1000ff35  b           . + 4 + (-0xCB << 2)
    ctx->pc = 0x11BCE4u;
    {
        const bool branch_taken_0x11bce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BCE4u;
        // 0x11bce8: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bce4) {
            ctx->pc = 0x11B9BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b9bc;
        }
    }
    ctx->pc = 0x11BCECu;
    // 0x11bcec: 0x0  nop
    ctx->pc = 0x11bcecu;
    // NOP
label_11bcf0:
    // 0x11bcf0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x11bcf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11bcf4: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x11bcf4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_11bcf8:
    // 0x11bcf8: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x11BCF8u;
    {
        const bool branch_taken_0x11bcf8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BCF8u;
        // 0x11bcfc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bcf8) {
            ctx->pc = 0x11BD48u;
            goto label_11bd48;
        }
    }
    ctx->pc = 0x11BD00u;
    // 0x11bd00: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x11bd00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x11bd04: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x11bd04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x11bd08: 0x3a21021  addu        $v0, $sp, $v0
    ctx->pc = 0x11bd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x11bd0c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11bd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11bd10: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x11BD10u;
    {
        const bool branch_taken_0x11bd10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BD10u;
        // 0x11bd14: 0x2631fff8  addiu       $s1, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bd10) {
            ctx->pc = 0x11BDC0u;
            goto label_11bdc0;
        }
    }
    ctx->pc = 0x11BD18u;
    // 0x11bd18: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x11bd18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bd1c: 0x0  nop
    ctx->pc = 0x11bd1cu;
    // NOP
label_11bd20:
    // 0x11bd20: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x11bd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x11bd24: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x11bd24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x11bd28: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x11bd28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11bd2c: 0x0  nop
    ctx->pc = 0x11bd2cu;
    // NOP
    // 0x11bd30: 0x0  nop
    ctx->pc = 0x11bd30u;
    // NOP
    // 0x11bd34: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11BD34u;
    {
        const bool branch_taken_0x11bd34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BD34u;
        // 0x11bd38: 0x2631fff8  addiu       $s1, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bd34) {
            ctx->pc = 0x11BD20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bd20;
        }
    }
    ctx->pc = 0x11BD3Cu;
    // 0x11bd3c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x11BD3Cu;
    {
        const bool branch_taken_0x11bd3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bd3c) {
            ctx->pc = 0x11BDC0u;
            goto label_11bdc0;
        }
    }
    ctx->pc = 0x11BD44u;
    // 0x11bd44: 0x0  nop
    ctx->pc = 0x11bd44u;
    // NOP
label_11bd48:
    // 0x11bd48: 0xc047434  jal         func_11D0D0
    ctx->pc = 0x11BD48u;
    SET_GPR_U32(ctx, 31, 0x11BD50u);
    ctx->pc = 0x11BD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BD48u;
    // 0x11bd4c: 0x112023  negu        $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D0D0u, 0x11BD48u, 0x11BD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BD50u;
label_11bd50:
    // 0x11bd50: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x11bd50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x11bd54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11bd54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11bd58: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x11bd58u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x11bd5c: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x11bd5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11bd60: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x11BD60u;
    {
        const bool branch_taken_0x11bd60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11BD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BD60u;
        // 0x11bd64: 0x3b31021  addu        $v0, $sp, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bd60) {
            ctx->pc = 0x11BDB8u;
            goto label_11bdb8;
        }
    }
    ctx->pc = 0x11BD68u;
    // 0x11bd68: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x11bd68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x11bd6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11bd6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11bd70: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11bd70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11bd74: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x11bd74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x11bd78: 0x3b32021  addu        $a0, $sp, $s3
    ctx->pc = 0x11bd78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 19)));
    // 0x11bd7c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x11bd7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x11bd80: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x11bd80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x11bd84: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11bd84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x11bd88: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x11bd88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x11bd8c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x11bd8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11bd90: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x11bd90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x11bd94: 0x46011002  mul.s       $f0, $f2, $f1
    ctx->pc = 0x11bd94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x11bd98: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x11bd98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x11bd9c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11bd9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11bda0: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x11bda0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x11bda4: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11bda4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x11bda8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x11bda8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x11bdac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11BDACu;
    {
        const bool branch_taken_0x11bdac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDACu;
        // 0x11bdb0: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bdac) {
            ctx->pc = 0x11BDC0u;
            goto label_11bdc0;
        }
    }
    ctx->pc = 0x11BDB4u;
    // 0x11bdb4: 0x0  nop
    ctx->pc = 0x11bdb4u;
    // NOP
label_11bdb8:
    // 0x11bdb8: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11bdb8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x11bdbc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x11bdbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_11bdc0:
    // 0x11bdc0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x11bdc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11bdc4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x11bdc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11bdc8: 0xc047434  jal         func_11D0D0
    ctx->pc = 0x11BDC8u;
    SET_GPR_U32(ctx, 31, 0x11BDD0u);
    ctx->pc = 0x11BDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BDC8u;
    // 0x11bdcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D0D0u, 0x11BDC8u, 0x11BDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BDD0u;
label_11bdd0:
    // 0x11bdd0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11bdd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bdd4: 0x4c00011  bltz        $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x11BDD4u;
    {
        const bool branch_taken_0x11bdd4 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x11BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BDD4u;
        // 0x11bdd8: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bdd4) {
            ctx->pc = 0x11BE1Cu;
            goto label_11be1c;
        }
    }
    ctx->pc = 0x11BDDCu;
    // 0x11bddc: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x11bddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x11bde0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x11bde0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x11bde4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11bde4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11bde8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11bde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bdec: 0x0  nop
    ctx->pc = 0x11bdecu;
    // NOP
label_11bdf0:
    // 0x11bdf0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x11bdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x11bdf4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11bdf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11bdf8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x11bdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x11bdfc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x11bdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11be00: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x11be00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11be04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11be04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11be08: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x11be08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x11be0c: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x11be0cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x11be10: 0x4c1fff7  bgez        $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11BE10u;
    {
        const bool branch_taken_0x11be10 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x11BE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE10u;
        // 0x11be14: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11be10) {
            ctx->pc = 0x11BDF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bdf0;
        }
    }
    ctx->pc = 0x11BE18u;
    // 0x11be18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11be18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11be1c:
    // 0x11be1c: 0x4c00024  bltz        $a2, . + 4 + (0x24 << 2)
    ctx->pc = 0x11BE1Cu;
    {
        const bool branch_taken_0x11be1c = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x11BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE1Cu;
        // 0x11be20: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11be1c) {
            ctx->pc = 0x11BEB0u;
            goto label_11beb0;
        }
    }
    ctx->pc = 0x11BE24u;
    // 0x11be24: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x11be24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x11be28: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x11be28u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11be2c: 0x244c7d70  addiu       $t4, $v0, 0x7D70
    ctx->pc = 0x11be2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 32112));
    // 0x11be30: 0x27ab00a0  addiu       $t3, $sp, 0xA0
    ctx->pc = 0x11be30u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x11be34: 0x0  nop
    ctx->pc = 0x11be34u;
    // NOP
label_11be38:
    // 0x11be38: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x11be38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11be3c: 0x6800016  bltz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x11BE3Cu;
    {
        const bool branch_taken_0x11be3c = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x11BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE3Cu;
        // 0x11be40: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11be3c) {
            ctx->pc = 0x11BE98u;
            goto label_11be98;
        }
    }
    ctx->pc = 0x11BE44u;
    // 0x11be44: 0x2063823  subu        $a3, $s0, $a2
    ctx->pc = 0x11be44u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x11be48: 0x4e00014  bltz        $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x11BE48u;
    {
        const bool branch_taken_0x11be48 = (GPR_S64(ctx, 7) < 0);
        ctx->pc = 0x11BE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE48u;
        // 0x11be4c: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11be48) {
            ctx->pc = 0x11BE9Cu;
            goto label_11be9c;
        }
    }
    ctx->pc = 0x11BE50u;
    // 0x11be50: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x11be50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x11be54: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x11be54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11be58: 0x4a2021  addu        $a0, $v0, $t2
    ctx->pc = 0x11be58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x11be5c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x11be5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_11be60:
    // 0x11be60: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x11be60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x11be64: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x11be64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11be68: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x11be68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x11be6c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x11be6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x11be70: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11be70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11be74: 0x288102a  slt         $v0, $s4, $t0
    ctx->pc = 0x11be74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x11be78: 0x128182a  slt         $v1, $t1, $t0
    ctx->pc = 0x11be78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x11be7c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11BE7Cu;
    {
        const bool branch_taken_0x11be7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE7Cu;
        // 0x11be80: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11be7c) {
            ctx->pc = 0x11BE9Cu;
            goto label_11be9c;
        }
    }
    ctx->pc = 0x11BE84u;
    // 0x11be84: 0x5060fff6  beql        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x11BE84u;
    {
        const bool branch_taken_0x11be84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x11be84) {
            ctx->pc = 0x11BE88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BE84u;
            // 0x11be88: 0xc4a00000  lwc1        $f0, 0x0($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BE60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11be60;
        }
    }
    ctx->pc = 0x11BE8Cu;
    // 0x11be8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11BE8Cu;
    {
        const bool branch_taken_0x11be8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BE8Cu;
        // 0x11be90: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11be8c) {
            ctx->pc = 0x11BEA0u;
            goto label_11bea0;
        }
    }
    ctx->pc = 0x11BE94u;
    // 0x11be94: 0x0  nop
    ctx->pc = 0x11be94u;
    // NOP
label_11be98:
    // 0x11be98: 0x2063823  subu        $a3, $s0, $a2
    ctx->pc = 0x11be98u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
label_11be9c:
    // 0x11be9c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x11be9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_11bea0:
    // 0x11bea0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11bea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11bea4: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x11bea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x11bea8: 0x4c1ffe3  bgez        $a2, . + 4 + (-0x1D << 2)
    ctx->pc = 0x11BEA8u;
    {
        const bool branch_taken_0x11bea8 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x11BEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BEA8u;
        // 0x11beac: 0xe4420000  swc1        $f2, 0x0($v0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bea8) {
            ctx->pc = 0x11BE38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11be38;
        }
    }
    ctx->pc = 0x11BEB0u;
label_11beb0:
    // 0x11beb0: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x11beb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x11beb4: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x11beb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x11beb8: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x11BEB8u;
    {
        const bool branch_taken_0x11beb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11beb8) {
            ctx->pc = 0x11BEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BEB8u;
            // 0x11bebc: 0x8fa60144  lw          $a2, 0x144($sp) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BED8u;
            goto label_11bed8;
        }
    }
    ctx->pc = 0x11BEC0u;
    // 0x11bec0: 0x5ca0001d  bgtzl       $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x11BEC0u;
    {
        const bool branch_taken_0x11bec0 = (GPR_S64(ctx, 5) > 0);
        if (branch_taken_0x11bec0) {
            ctx->pc = 0x11BEC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BEC0u;
            // 0x11bec4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BF38u;
            goto label_11bf38;
        }
    }
    ctx->pc = 0x11BEC8u;
    // 0x11bec8: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x11BEC8u;
    {
        const bool branch_taken_0x11bec8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BEC8u;
        // 0x11becc: 0x32a20007  andi        $v0, $s5, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bec8) {
            ctx->pc = 0x11BEF0u;
            goto label_11bef0;
        }
    }
    ctx->pc = 0x11BED0u;
    // 0x11bed0: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x11BED0u;
    {
        const bool branch_taken_0x11bed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BED0u;
        // 0x11bed4: 0xdfb00150  ld          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bed0) {
            ctx->pc = 0x11C0BCu;
            goto label_11c0bc;
        }
    }
    ctx->pc = 0x11BED8u;
label_11bed8:
    // 0x11bed8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x11bed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11bedc: 0x10c20038  beq         $a2, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x11BEDCu;
    {
        const bool branch_taken_0x11bedc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x11BEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BEDCu;
        // 0x11bee0: 0x32a20007  andi        $v0, $s5, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bedc) {
            ctx->pc = 0x11BFC0u;
            goto label_11bfc0;
        }
    }
    ctx->pc = 0x11BEE4u;
    // 0x11bee4: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x11BEE4u;
    {
        const bool branch_taken_0x11bee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BEE4u;
        // 0x11bee8: 0xdfb00150  ld          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bee4) {
            ctx->pc = 0x11C0BCu;
            goto label_11c0bc;
        }
    }
    ctx->pc = 0x11BEECu;
    // 0x11beec: 0x0  nop
    ctx->pc = 0x11beecu;
    // NOP
label_11bef0:
    // 0x11bef0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11bef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bef4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x11bef4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11bef8: 0x4c0000a  bltz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x11BEF8u;
    {
        const bool branch_taken_0x11bef8 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x11BEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BEF8u;
        // 0x11befc: 0x27a300a0  addiu       $v1, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bef8) {
            ctx->pc = 0x11BF24u;
            goto label_11bf24;
        }
    }
    ctx->pc = 0x11BF00u;
    // 0x11bf00: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x11bf00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x11bf04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11bf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_11bf08:
    // 0x11bf08: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x11bf08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11bf0c: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x11bf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x11bf10: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11bf10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11bf14: 0x0  nop
    ctx->pc = 0x11bf14u;
    // NOP
    // 0x11bf18: 0x0  nop
    ctx->pc = 0x11bf18u;
    // NOP
    // 0x11bf1c: 0x4c1fffa  bgez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11BF1Cu;
    {
        const bool branch_taken_0x11bf1c = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x11BF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF1Cu;
        // 0x11bf20: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf1c) {
            ctx->pc = 0x11BF08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bf08;
        }
    }
    ctx->pc = 0x11BF24u;
label_11bf24:
    // 0x11bf24: 0x12c00063  beqz        $s6, . + 4 + (0x63 << 2)
    ctx->pc = 0x11BF24u;
    {
        const bool branch_taken_0x11bf24 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF24u;
        // 0x11bf28: 0xe7c20000  swc1        $f2, 0x0($fp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf24) {
            ctx->pc = 0x11C0B4u;
            goto label_11c0b4;
        }
    }
    ctx->pc = 0x11BF2Cu;
    // 0x11bf2c: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x11bf2cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x11bf30: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x11BF30u;
    {
        const bool branch_taken_0x11bf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF30u;
        // 0x11bf34: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf30) {
            ctx->pc = 0x11C0B4u;
            goto label_11c0b4;
        }
    }
    ctx->pc = 0x11BF38u;
label_11bf38:
    // 0x11bf38: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x11bf38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11bf3c: 0x4c0000b  bltz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x11BF3Cu;
    {
        const bool branch_taken_0x11bf3c = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x11BF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF3Cu;
        // 0x11bf40: 0x27a300a0  addiu       $v1, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf3c) {
            ctx->pc = 0x11BF6Cu;
            goto label_11bf6c;
        }
    }
    ctx->pc = 0x11BF44u;
    // 0x11bf44: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x11bf44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x11bf48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11bf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11bf4c: 0x0  nop
    ctx->pc = 0x11bf4cu;
    // NOP
label_11bf50:
    // 0x11bf50: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x11bf50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11bf54: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x11bf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x11bf58: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11bf58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11bf5c: 0x0  nop
    ctx->pc = 0x11bf5cu;
    // NOP
    // 0x11bf60: 0x0  nop
    ctx->pc = 0x11bf60u;
    // NOP
    // 0x11bf64: 0x4c1fffa  bgez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11BF64u;
    {
        const bool branch_taken_0x11bf64 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x11BF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF64u;
        // 0x11bf68: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf64) {
            ctx->pc = 0x11BF50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bf50;
        }
    }
    ctx->pc = 0x11BF6Cu;
label_11bf6c:
    // 0x11bf6c: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x11BF6Cu;
    {
        const bool branch_taken_0x11bf6c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF6Cu;
        // 0x11bf70: 0xe7c20000  swc1        $f2, 0x0($fp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf6c) {
            ctx->pc = 0x11BF7Cu;
            goto label_11bf7c;
        }
    }
    ctx->pc = 0x11BF74u;
    // 0x11bf74: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x11bf74u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x11bf78: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x11bf78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
label_11bf7c:
    // 0x11bf7c: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x11bf7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11bf80: 0x1a00000a  blez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x11BF80u;
    {
        const bool branch_taken_0x11bf80 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x11BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BF80u;
        // 0x11bf84: 0x46020081  sub.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bf80) {
            ctx->pc = 0x11BFACu;
            goto label_11bfac;
        }
    }
    ctx->pc = 0x11BF88u;
    // 0x11bf88: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11bf88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bf8c: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x11bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
label_11bf90:
    // 0x11bf90: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x11bf90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11bf94: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x11bf94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x11bf98: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11bf98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11bf9c: 0x0  nop
    ctx->pc = 0x11bf9cu;
    // NOP
    // 0x11bfa0: 0x0  nop
    ctx->pc = 0x11bfa0u;
    // NOP
    // 0x11bfa4: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11BFA4u;
    {
        const bool branch_taken_0x11bfa4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BFA4u;
        // 0x11bfa8: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bfa4) {
            ctx->pc = 0x11BF90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bf90;
        }
    }
    ctx->pc = 0x11BFACu;
label_11bfac:
    // 0x11bfac: 0x12c00041  beqz        $s6, . + 4 + (0x41 << 2)
    ctx->pc = 0x11BFACu;
    {
        const bool branch_taken_0x11bfac = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BFACu;
        // 0x11bfb0: 0xe7c20004  swc1        $f2, 0x4($fp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bfac) {
            ctx->pc = 0x11C0B4u;
            goto label_11c0b4;
        }
    }
    ctx->pc = 0x11BFB4u;
    // 0x11bfb4: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x11bfb4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x11bfb8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x11BFB8u;
    {
        const bool branch_taken_0x11bfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BFB8u;
        // 0x11bfbc: 0xe7c00004  swc1        $f0, 0x4($fp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bfb8) {
            ctx->pc = 0x11C0B4u;
            goto label_11c0b4;
        }
    }
    ctx->pc = 0x11BFC0u;
label_11bfc0:
    // 0x11bfc0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11bfc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bfc4: 0x18c00010  blez        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x11BFC4u;
    {
        const bool branch_taken_0x11bfc4 = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x11BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BFC4u;
        // 0x11bfc8: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bfc4) {
            ctx->pc = 0x11C008u;
            goto label_11c008;
        }
    }
    ctx->pc = 0x11BFCCu;
    // 0x11bfcc: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x11bfccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x11bfd0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x11bfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x11bfd4: 0x2463009c  addiu       $v1, $v1, 0x9C
    ctx->pc = 0x11bfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 156));
label_11bfd8:
    // 0x11bfd8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x11bfd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11bfdc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11bfdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11bfe0: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x11bfe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11bfe4: 0x46000880  add.s       $f2, $f1, $f0
    ctx->pc = 0x11bfe4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x11bfe8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x11bfe8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x11bfec: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x11bfecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x11bff0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x11bff0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x11bff4: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x11bff4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x11bff8: 0x1cc0fff7  bgtz        $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11BFF8u;
    {
        const bool branch_taken_0x11bff8 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x11BFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BFF8u;
        // 0x11bffc: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bff8) {
            ctx->pc = 0x11BFD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bfd8;
        }
    }
    ctx->pc = 0x11C000u;
    // 0x11c000: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11c000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c004: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x11c004u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_11c008:
    // 0x11c008: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x11C008u;
    {
        const bool branch_taken_0x11c008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c008) {
            ctx->pc = 0x11C00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C008u;
            // 0x11c00c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C050u;
            goto label_11c050;
        }
    }
    ctx->pc = 0x11C010u;
    // 0x11c010: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x11c010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x11c014: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x11c014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x11c018: 0x2463009c  addiu       $v1, $v1, 0x9C
    ctx->pc = 0x11c018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 156));
    // 0x11c01c: 0x0  nop
    ctx->pc = 0x11c01cu;
    // NOP
label_11c020:
    // 0x11c020: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x11c020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11c024: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11c024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11c028: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x11c028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11c02c: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x11c02cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11c030: 0x46010080  add.s       $f2, $f0, $f1
    ctx->pc = 0x11c030u;
    ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x11c034: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x11c034u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x11c038: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x11c038u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x11c03c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x11c03cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x11c040: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x11c040u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x11c044: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x11C044u;
    {
        const bool branch_taken_0x11c044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C044u;
        // 0x11c048: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c044) {
            ctx->pc = 0x11C020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c020;
        }
    }
    ctx->pc = 0x11C04Cu;
    // 0x11c04c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11c04cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11c050:
    // 0x11c050: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x11c050u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11c054: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x11c054u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11c058: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11C058u;
    {
        const bool branch_taken_0x11c058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C058u;
        // 0x11c05c: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c058) {
            ctx->pc = 0x11C084u;
            goto label_11c084;
        }
    }
    ctx->pc = 0x11C060u;
    // 0x11c060: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x11c060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x11c064: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x11c064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_11c068:
    // 0x11c068: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x11c068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11c06c: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x11c06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x11c070: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11c070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11c074: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x11c074u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11c078: 0x0  nop
    ctx->pc = 0x11c078u;
    // NOP
    // 0x11c07c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11C07Cu;
    {
        const bool branch_taken_0x11c07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C07Cu;
        // 0x11c080: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c07c) {
            ctx->pc = 0x11C068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c068;
        }
    }
    ctx->pc = 0x11C084u;
label_11c084:
    // 0x11c084: 0x16c00004  bnez        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x11C084u;
    {
        const bool branch_taken_0x11c084 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C084u;
        // 0x11c088: 0xc7a000a0  lwc1        $f0, 0xA0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c084) {
            ctx->pc = 0x11C098u;
            goto label_11c098;
        }
    }
    ctx->pc = 0x11C08Cu;
    // 0x11c08c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11C08Cu;
    {
        const bool branch_taken_0x11c08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C08Cu;
        // 0x11c090: 0xc7a100a4  lwc1        $f1, 0xA4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c08c) {
            ctx->pc = 0x11C0A8u;
            goto label_11c0a8;
        }
    }
    ctx->pc = 0x11C094u;
    // 0x11c094: 0x0  nop
    ctx->pc = 0x11c094u;
    // NOP
label_11c098:
    // 0x11c098: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x11c098u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x11c09c: 0xc7a100a4  lwc1        $f1, 0xA4($sp)
    ctx->pc = 0x11c09cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11c0a0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x11c0a0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x11c0a4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x11c0a4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_11c0a8:
    // 0x11c0a8: 0xe7c20008  swc1        $f2, 0x8($fp)
    ctx->pc = 0x11c0a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 8), bits); }
    // 0x11c0ac: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x11c0acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x11c0b0: 0xe7c10004  swc1        $f1, 0x4($fp)
    ctx->pc = 0x11c0b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 4), bits); }
label_11c0b4:
    // 0x11c0b4: 0x32a20007  andi        $v0, $s5, 0x7
    ctx->pc = 0x11c0b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)7);
    // 0x11c0b8: 0xdfb00150  ld          $s0, 0x150($sp)
    ctx->pc = 0x11c0b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_11c0bc:
    // 0x11c0bc: 0xdfb10158  ld          $s1, 0x158($sp)
    ctx->pc = 0x11c0bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x11c0c0: 0xdfb20160  ld          $s2, 0x160($sp)
    ctx->pc = 0x11c0c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x11c0c4: 0xdfb30168  ld          $s3, 0x168($sp)
    ctx->pc = 0x11c0c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x11c0c8: 0xdfb40170  ld          $s4, 0x170($sp)
    ctx->pc = 0x11c0c8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x11c0cc: 0xdfb50178  ld          $s5, 0x178($sp)
    ctx->pc = 0x11c0ccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x11c0d0: 0xdfb60180  ld          $s6, 0x180($sp)
    ctx->pc = 0x11c0d0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x11c0d4: 0xdfb70188  ld          $s7, 0x188($sp)
    ctx->pc = 0x11c0d4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x11c0d8: 0xdfbe0190  ld          $fp, 0x190($sp)
    ctx->pc = 0x11c0d8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x11c0dc: 0xdfbf0198  ld          $ra, 0x198($sp)
    ctx->pc = 0x11c0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x11c0e0: 0xc7b401a0  lwc1        $f20, 0x1A0($sp)
    ctx->pc = 0x11c0e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11c0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x11C0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C0E4u;
        // 0x11c0e8: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C0ECu;
    // 0x11c0ec: 0x0  nop
    ctx->pc = 0x11c0ecu;
    // NOP
    ctx->pc = 0x11c0f0u;
}

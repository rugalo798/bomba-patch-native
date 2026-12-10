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

// Function: sub_002F42C0
// Address: 0x2f42c0 - 0x2f4450
void sub_002F42C0_0x2f42c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F42C0_0x2f42c0");
#endif

    switch (ctx->pc) {
        case 0x2f4304u: goto label_2f4304;
        case 0x2f4344u: goto label_2f4344;
        case 0x2f4358u: goto label_2f4358;
        case 0x2f4370u: goto label_2f4370;
        case 0x2f43dcu: goto label_2f43dc;
        case 0x2f43ecu: goto label_2f43ec;
        case 0x2f4404u: goto label_2f4404;
        default: break;
    }

    ctx->pc = 0x2f42c0u;

    // 0x2f42c0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2f42c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2f42c4: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x2f42c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x2f42c8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2f42c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2f42cc: 0x24e790f0  addiu       $a3, $a3, -0x6F10
    ctx->pc = 0x2f42ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938864));
    // 0x2f42d0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2f42d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2f42d4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2f42d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2f42d8: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x2f42d8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f42dc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2f42dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2f42e0: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2f42e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f42e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f42e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2f42e8: 0x27a500d8  addiu       $a1, $sp, 0xD8
    ctx->pc = 0x2f42e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x2f42ec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f42ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2f42f0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2f42f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2f42f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f42f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f42f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f42f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f42fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f42fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f4300: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f4300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2f4304:
    // 0x2f4304: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x2f4304u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2f4308: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2f4308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2f430c: 0x80e20001  lb          $v0, 0x1($a3)
    ctx->pc = 0x2f430cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x2f4310: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2f4310u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2f4314: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2f4314u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f4318: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x2f4318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x2f431c: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2F431Cu;
    {
        const bool branch_taken_0x2f431c = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2F4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F431Cu;
        // 0x2f4320: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f431c) {
            ctx->pc = 0x2F4304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f4304;
        }
    }
    ctx->pc = 0x2F4324u;
    // 0x2f4324: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2f4324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2f4328: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2f4328u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f432c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2f432cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2f4330: 0x27b300e8  addiu       $s3, $sp, 0xE8
    ctx->pc = 0x2f4330u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2f4334: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f4334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4338: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x2f4338u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2f433c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2f433cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2f4340: 0x245600d8  addiu       $s6, $v0, 0xD8
    ctx->pc = 0x2f4340u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 216));
label_2f4344:
    // 0x2f4344: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2f4344u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x2f4348: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2f4348u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f434c: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x2f434cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4350: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2f4350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4354: 0x0  nop
    ctx->pc = 0x2f4354u;
    // NOP
label_2f4358:
    // 0x2f4358: 0x2d41021  addu        $v0, $s6, $s4
    ctx->pc = 0x2f4358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
    // 0x2f435c: 0x90480000  lbu         $t0, 0x0($v0)
    ctx->pc = 0x2f435cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f4360: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2f4360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2f4364: 0x5502001d  bnel        $t0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2F4364u;
    {
        const bool branch_taken_0x2f4364 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f4364) {
            ctx->pc = 0x2F4368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4364u;
            // 0x2f4368: 0x32a600ff  andi        $a2, $s5, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F43DCu;
            goto label_2f43dc;
        }
    }
    ctx->pc = 0x2F436Cu;
    // 0x2f436c: 0x0  nop
    ctx->pc = 0x2f436cu;
    // NOP
label_2f4370:
    // 0x2f4370: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2f4370u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2f4374: 0x2a820003  slti        $v0, $s4, 0x3
    ctx->pc = 0x2f4374u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2f4378: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x2f4378u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x2f437c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2F437Cu;
    {
        const bool branch_taken_0x2f437c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F437Cu;
        // 0x2f4380: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f437c) {
            ctx->pc = 0x2F4358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f4358;
        }
    }
    ctx->pc = 0x2F4384u;
    // 0x2f4384: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2f4384u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2f4388: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x2f4388u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x2f438c: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x2f438cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f4390: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2F4390u;
    {
        const bool branch_taken_0x2f4390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4390u;
        // 0x2f4394: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4390) {
            ctx->pc = 0x2F4344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f4344;
        }
    }
    ctx->pc = 0x2F4398u;
    // 0x2f4398: 0xc7a200e8  lwc1        $f2, 0xE8($sp)
    ctx->pc = 0x2f4398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2f439c: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x2f439cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x2f43a0: 0xc7a000ec  lwc1        $f0, 0xEC($sp)
    ctx->pc = 0x2f43a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f43a4: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x2f43a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2f43a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2f43a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2f43ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f43acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f43b0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2f43b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2f43b4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x2f43b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x2f43b8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2f43b8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2f43bc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2f43bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2f43c0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2f43c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2f43c4: 0x0  nop
    ctx->pc = 0x2f43c4u;
    // NOP
    // 0x2f43c8: 0xaee30000  sw          $v1, 0x0($s7)
    ctx->pc = 0x2f43c8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
    // 0x2f43cc: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x2f43ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2f43d0: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x2f43d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f43d4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2F43D4u;
    {
        const bool branch_taken_0x2f43d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F43D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F43D4u;
        // 0x2f43d8: 0xafc30000  sw          $v1, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f43d4) {
            ctx->pc = 0x2F4418u;
            goto label_2f4418;
        }
    }
    ctx->pc = 0x2F43DCu;
label_2f43dc:
    // 0x2f43dc: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x2f43dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2f43e0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2f43e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f43e4: 0xc0ac760  jal         func_2B1D80
    ctx->pc = 0x2F43E4u;
    SET_GPR_U32(ctx, 31, 0x2F43ECu);
    ctx->pc = 0x2F43E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F43E4u;
    // 0x2f43e8: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D80u, 0x2F43E4u, 0x2F43ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F43ECu;
label_2f43ec:
    // 0x2f43ec: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x2f43ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f43f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f43f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f43f4: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x2f43f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f43f8: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x2f43f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2f43fc: 0xc0ac75c  jal         func_2B1D70
    ctx->pc = 0x2F43FCu;
    SET_GPR_U32(ctx, 31, 0x2F4404u);
    ctx->pc = 0x2F4400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F43FCu;
    // 0x2f4400: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D70u, 0x2F43FCu, 0x2F4404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4404u;
label_2f4404:
    // 0x2f4404: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x2f4404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f4408: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2f4408u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2f440c: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x2F440Cu;
    {
        const bool branch_taken_0x2f440c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F440Cu;
        // 0x2f4410: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f440c) {
            ctx->pc = 0x2F4370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f4370;
        }
    }
    ctx->pc = 0x2F4414u;
    // 0x2f4414: 0x0  nop
    ctx->pc = 0x2f4414u;
    // NOP
label_2f4418:
    // 0x2f4418: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2f4418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2f441c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2f441cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2f4420: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2f4420u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2f4424: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2f4424u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f4428: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2f4428u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f442c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f442cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f4430: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f4430u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f4434: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f4434u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f4438: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f4438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f443c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f443cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f4440: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4440u;
        // 0x2f4444: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4448u;
    // 0x2f4448: 0x0  nop
    ctx->pc = 0x2f4448u;
    // NOP
    // 0x2f444c: 0x0  nop
    ctx->pc = 0x2f444cu;
    // NOP
    ctx->pc = 0x2f4450u;
}

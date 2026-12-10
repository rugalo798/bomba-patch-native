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

// Function: sub_00196480
// Address: 0x196480 - 0x196a30
void sub_00196480_0x196480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196480_0x196480");
#endif

    switch (ctx->pc) {
        case 0x1964e4u: goto label_1964e4;
        case 0x19650cu: goto label_19650c;
        case 0x196514u: goto label_196514;
        case 0x196524u: goto label_196524;
        case 0x196554u: goto label_196554;
        case 0x1965a8u: goto label_1965a8;
        case 0x1965ccu: goto label_1965cc;
        case 0x196720u: goto label_196720;
        case 0x1967c0u: goto label_1967c0;
        default: break;
    }

    ctx->pc = 0x196480u;

    // 0x196480: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x196480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x196484: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x196484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x196488: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x196488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x19648c: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x19648cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x196490: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x196490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x196494: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x196494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x196498: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x196498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x19649c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x19649cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1964a0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1964a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1964a4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1964a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1964a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1964a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1964ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1964acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1964b0: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x1964b0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1964b4: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x1964b4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1964b8: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1964b8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1964bc: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1964bcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1964c0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1964c0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1964c4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1964c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1964c8: 0x8c63fd48  lw          $v1, -0x2B8($v1)
    ctx->pc = 0x1964c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x1964cc: 0x10600145  beqz        $v1, . + 4 + (0x145 << 2)
    ctx->pc = 0x1964CCu;
    {
        const bool branch_taken_0x1964cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1964cc) {
            ctx->pc = 0x1969E4u;
            goto label_1969e4;
        }
    }
    ctx->pc = 0x1964D4u;
    // 0x1964d4: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1964d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1964d8: 0x4482c800  mtc1        $v0, $f25
    ctx->pc = 0x1964d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x1964dc: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x1964DCu;
    SET_GPR_U32(ctx, 31, 0x1964E4u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x1964DCu, 0x1964E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1964E4u;
label_1964e4:
    // 0x1964e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1964e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1964e8: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1964E8u;
    {
        const bool branch_taken_0x1964e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1964e8) {
            ctx->pc = 0x196504u;
            goto label_196504;
        }
    }
    ctx->pc = 0x1964F0u;
    // 0x1964f0: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x1964f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
    // 0x1964f4: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1964f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1964f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1964f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1964fc: 0x0  nop
    ctx->pc = 0x1964fcu;
    // NOP
    // 0x196500: 0x4600ce42  mul.s       $f25, $f25, $f0
    ctx->pc = 0x196500u;
    ctx->f[25] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
label_196504:
    // 0x196504: 0xc049448  jal         func_125120
    ctx->pc = 0x196504u;
    SET_GPR_U32(ctx, 31, 0x19650Cu);
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x196504u, 0x19650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19650Cu;
label_19650c:
    // 0x19650c: 0xc049408  jal         func_125020
    ctx->pc = 0x19650Cu;
    SET_GPR_U32(ctx, 31, 0x196514u);
    ctx->pc = 0x196510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19650Cu;
    // 0x196510: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125020u, 0x19650Cu, 0x196514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196514u;
label_196514:
    // 0x196514: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x196514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196518: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x196518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x19651c: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x19651Cu;
    SET_GPR_U32(ctx, 31, 0x196524u);
    ctx->pc = 0x196520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19651Cu;
    // 0x196520: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x19651Cu, 0x196524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196524u;
label_196524:
    // 0x196524: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x196524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x196528: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x196528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19652c: 0x8c84fd48  lw          $a0, -0x2B8($a0)
    ctx->pc = 0x19652cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196530: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x196530u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x196534: 0x8c63fd48  lw          $v1, -0x2B8($v1)
    ctx->pc = 0x196534u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196538: 0x8c640054  lw          $a0, 0x54($v1)
    ctx->pc = 0x196538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x19653c: 0x24650054  addiu       $a1, $v1, 0x54
    ctx->pc = 0x19653cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 84));
    // 0x196540: 0x2c830384  sltiu       $v1, $a0, 0x384
    ctx->pc = 0x196540u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)900) ? 1 : 0);
    // 0x196544: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x196544u;
    {
        const bool branch_taken_0x196544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x196544) {
            ctx->pc = 0x196548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196544u;
            // 0x196548: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196554u;
            goto label_196554;
        }
    }
    ctx->pc = 0x19654Cu;
    // 0x19654c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19654Cu;
    {
        const bool branch_taken_0x19654c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19654Cu;
        // 0x196550: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19654c) {
            ctx->pc = 0x19655Cu;
            goto label_19655c;
        }
    }
    ctx->pc = 0x196554u;
label_196554:
    // 0x196554: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x196554u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196558: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x196558u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_19655c:
    // 0x19655c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19655cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x196560: 0x3c04c0c0  lui         $a0, 0xC0C0
    ctx->pc = 0x196560u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49344 << 16));
    // 0x196564: 0x8c65fd48  lw          $a1, -0x2B8($v1)
    ctx->pc = 0x196564u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x196568: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x196568u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x19656c: 0x4484b000  mtc1        $a0, $f22
    ctx->pc = 0x19656cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x196570: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x196570u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196574: 0x27b00124  addiu       $s0, $sp, 0x124
    ctx->pc = 0x196574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x196578: 0x27b60128  addiu       $s6, $sp, 0x128
    ctx->pc = 0x196578u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x19657c: 0x27b70114  addiu       $s7, $sp, 0x114
    ctx->pc = 0x19657cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x196580: 0x27be0118  addiu       $fp, $sp, 0x118
    ctx->pc = 0x196580u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x196584: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x196584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x196588: 0x24b300e0  addiu       $s3, $a1, 0xE0
    ctx->pc = 0x196588u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 224));
    // 0x19658c: 0x4483c000  mtc1        $v1, $f24
    ctx->pc = 0x19658cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x196590: 0x24b20590  addiu       $s2, $a1, 0x590
    ctx->pc = 0x196590u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 1424));
    // 0x196594: 0x24b10a40  addiu       $s1, $a1, 0xA40
    ctx->pc = 0x196594u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 2624));
    // 0x196598: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x196598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x19659c: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x19659cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1965a0: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x1965a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x1965a4: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x1965a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1965a8:
    // 0x1965a8: 0x9223000f  lbu         $v1, 0xF($s1)
    ctx->pc = 0x1965a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x1965ac: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1965ACu;
    {
        const bool branch_taken_0x1965ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1965ac) {
            ctx->pc = 0x1965F0u;
            goto label_1965f0;
        }
    }
    ctx->pc = 0x1965B4u;
    // 0x1965b4: 0x168000fa  bnez        $s4, . + 4 + (0xFA << 2)
    ctx->pc = 0x1965B4u;
    {
        const bool branch_taken_0x1965b4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1965b4) {
            ctx->pc = 0x1969A0u;
            goto label_1969a0;
        }
    }
    ctx->pc = 0x1965BCu;
    // 0x1965bc: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1965bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1965c0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1965c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1965c4: 0xc0657bc  jal         func_195EF0
    ctx->pc = 0x1965C4u;
    SET_GPR_U32(ctx, 31, 0x1965CCu);
    ctx->pc = 0x1965C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1965C4u;
    // 0x1965c8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195EF0u, 0x1965C4u, 0x1965CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1965CCu;
label_1965cc:
    // 0x1965cc: 0x104000f4  beqz        $v0, . + 4 + (0xF4 << 2)
    ctx->pc = 0x1965CCu;
    {
        const bool branch_taken_0x1965cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1965cc) {
            ctx->pc = 0x1969A0u;
            goto label_1969a0;
        }
    }
    ctx->pc = 0x1965D4u;
    // 0x1965d4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1965d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1965d8: 0x8c64fd48  lw          $a0, -0x2B8($v1)
    ctx->pc = 0x1965d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x1965dc: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x1965dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1965e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1965e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1965e4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1965E4u;
    {
        const bool branch_taken_0x1965e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1965E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965E4u;
        // 0x1965e8: 0xac830050  sw          $v1, 0x50($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1965e4) {
            ctx->pc = 0x196668u;
            goto label_196668;
        }
    }
    ctx->pc = 0x1965ECu;
    // 0x1965ec: 0x0  nop
    ctx->pc = 0x1965ecu;
    // NOP
label_1965f0:
    // 0x1965f0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1965f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1965f4: 0x8c64fd48  lw          $a0, -0x2B8($v1)
    ctx->pc = 0x1965f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x1965f8: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x1965f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1965fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1965fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x196600: 0xac830050  sw          $v1, 0x50($a0)
    ctx->pc = 0x196600u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
    // 0x196604: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x196604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x196608: 0x46180034  c.lt.s      $f0, $f24
    ctx->pc = 0x196608u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19660c: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x19660Cu;
    {
        const bool branch_taken_0x19660c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19660c) {
            ctx->pc = 0x196668u;
            goto label_196668;
        }
    }
    ctx->pc = 0x196614u;
    // 0x196614: 0x9223000f  lbu         $v1, 0xF($s1)
    ctx->pc = 0x196614u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x196618: 0x186000e1  blez        $v1, . + 4 + (0xE1 << 2)
    ctx->pc = 0x196618u;
    {
        const bool branch_taken_0x196618 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x196618) {
            ctx->pc = 0x1969A0u;
            goto label_1969a0;
        }
    }
    ctx->pc = 0x196620u;
    // 0x196620: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x196620u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x196624: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x196624u;
    {
        const bool branch_taken_0x196624 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x196624) {
            ctx->pc = 0x196640u;
            goto label_196640;
        }
    }
    ctx->pc = 0x19662Cu;
    // 0x19662c: 0x9223000f  lbu         $v1, 0xF($s1)
    ctx->pc = 0x19662cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x196630: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x196630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x196634: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x196634u;
    {
        const bool branch_taken_0x196634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196634u;
        // 0x196638: 0xa223000f  sb          $v1, 0xF($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 15), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196634) {
            ctx->pc = 0x196648u;
            goto label_196648;
        }
    }
    ctx->pc = 0x19663Cu;
    // 0x19663c: 0x0  nop
    ctx->pc = 0x19663cu;
    // NOP
label_196640:
    // 0x196640: 0xa220000f  sb          $zero, 0xF($s1)
    ctx->pc = 0x196640u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x196644: 0x0  nop
    ctx->pc = 0x196644u;
    // NOP
label_196648:
    // 0x196648: 0x9223000f  lbu         $v1, 0xF($s1)
    ctx->pc = 0x196648u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x19664c: 0xa2230027  sb          $v1, 0x27($s1)
    ctx->pc = 0x19664cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 39), (uint8_t)GPR_U32(ctx, 3));
    // 0x196650: 0x9223000f  lbu         $v1, 0xF($s1)
    ctx->pc = 0x196650u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x196654: 0xa223003f  sb          $v1, 0x3F($s1)
    ctx->pc = 0x196654u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 63), (uint8_t)GPR_U32(ctx, 3));
    // 0x196658: 0x9223000f  lbu         $v1, 0xF($s1)
    ctx->pc = 0x196658u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x19665c: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x19665Cu;
    {
        const bool branch_taken_0x19665c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19665Cu;
        // 0x196660: 0xa2230057  sb          $v1, 0x57($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 87), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19665c) {
            ctx->pc = 0x1969A0u;
            goto label_1969a0;
        }
    }
    ctx->pc = 0x196664u;
    // 0x196664: 0x0  nop
    ctx->pc = 0x196664u;
    // NOP
label_196668:
    // 0x196668: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x196668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19666c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x19666cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x196670: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x196670u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x196674: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x196674u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x196678: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x196678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19667c: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x19667cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x196680: 0x46190840  add.s       $f1, $f1, $f25
    ctx->pc = 0x196680u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[25]);
    // 0x196684: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x196684u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x196688: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x196688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x19668c: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x19668cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x196690: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x196690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x196694: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x196694u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x196698: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x196698u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x19669c: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x19669cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1966a0: 0x46180034  c.lt.s      $f0, $f24
    ctx->pc = 0x1966a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1966a4: 0x45010046  bc1t        . + 4 + (0x46 << 2)
    ctx->pc = 0x1966A4u;
    {
        const bool branch_taken_0x1966a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1966a4) {
            ctx->pc = 0x1967C0u;
            goto label_1967c0;
        }
    }
    ctx->pc = 0x1966ACu;
    // 0x1966ac: 0xe6780004  swc1        $f24, 0x4($s3)
    ctx->pc = 0x1966acu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x1966b0: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1966b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1966b4: 0xc6230018  lwc1        $f3, 0x18($s1)
    ctx->pc = 0x1966b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1966b8: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x1966b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1966bc: 0xc6210020  lwc1        $f1, 0x20($s1)
    ctx->pc = 0x1966bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1966c0: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1966c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1966c4: 0xe6170000  swc1        $f23, 0x0($s0)
    ctx->pc = 0x1966c4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1966c8: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1966c8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1966cc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1966ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1966d0: 0xe7a20120  swc1        $f2, 0x120($sp)
    ctx->pc = 0x1966d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x1966d4: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x1966d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x1966d8: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1966d8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1966dc: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x1966dcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1966e0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x1966e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1966e4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x1966e4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1966e8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x1966e8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1966ec: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x1966ecu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1966f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1966f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1966f4: 0x0  nop
    ctx->pc = 0x1966f4u;
    // NOP
    // 0x1966f8: 0x4600b832  c.eq.s      $f23, $f0
    ctx->pc = 0x1966f8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1966fc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1966FCu;
    {
        const bool branch_taken_0x1966fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1966fc) {
            ctx->pc = 0x196720u;
            goto label_196720;
        }
    }
    ctx->pc = 0x196704u;
    // 0x196704: 0xe7b70120  swc1        $f23, 0x120($sp)
    ctx->pc = 0x196704u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x196708: 0xe6170000  swc1        $f23, 0x0($s0)
    ctx->pc = 0x196708u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x19670c: 0xe6d60000  swc1        $f22, 0x0($s6)
    ctx->pc = 0x19670cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x196710: 0xe7b50110  swc1        $f21, 0x110($sp)
    ctx->pc = 0x196710u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x196714: 0xe6f70000  swc1        $f23, 0x0($s7)
    ctx->pc = 0x196714u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x196718: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x196718u;
    {
        const bool branch_taken_0x196718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196718u;
        // 0x19671c: 0xe7d70000  swc1        $f23, 0x0($fp) (Delay Slot)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x196718) {
            ctx->pc = 0x196878u;
            goto label_196878;
        }
    }
    ctx->pc = 0x196720u;
label_196720:
    // 0x196720: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x196720u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x196724: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x196724u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x196728: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x196728u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19672c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x19672cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x196730: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x196730u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x196734: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x196734u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x196738: 0x4a0003bf  vwaitq
    ctx->pc = 0x196738u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x19673c: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x19673cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x196740: 0xf8a40000  sqc2        $vf4, 0x0($a1)
    ctx->pc = 0x196740u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x196744: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x196744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x196748: 0x24639ed0  addiu       $v1, $v1, -0x6130
    ctx->pc = 0x196748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942416));
    // 0x19674c: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x19674cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x196750: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x196750u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x196754: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x196754u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x379ED0u));
    // 0x196758: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x196758u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x19675c: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x19675cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x196760: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x196760u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x196764: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x196764u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x196768: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x196768u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19676c: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x19676cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x196770: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x196770u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x196774: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x196774u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x196778: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x196778u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x19677c: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x19677cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x196780: 0x4a0003bf  vwaitq
    ctx->pc = 0x196780u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x196784: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x196784u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x196788: 0xf8840000  sqc2        $vf4, 0x0($a0)
    ctx->pc = 0x196788u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x19678c: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x19678cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x196790: 0x4403a800  mfc1        $v1, $f21
    ctx->pc = 0x196790u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x196794: 0x0  nop
    ctx->pc = 0x196794u;
    // NOP
    // 0x196798: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x196798u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x19679c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x19679cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1967a0: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x1967a0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1967a4: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1967a4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1967a8: 0x4403a800  mfc1        $v1, $f21
    ctx->pc = 0x1967a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1967ac: 0x0  nop
    ctx->pc = 0x1967acu;
    // NOP
    // 0x1967b0: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x1967b0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1967b4: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1967b4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1967b8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1967B8u;
    {
        const bool branch_taken_0x1967b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1967BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1967B8u;
        // 0x1967bc: 0xf8860000  sqc2        $vf6, 0x0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1967b8) {
            ctx->pc = 0x196878u;
            goto label_196878;
        }
    }
    ctx->pc = 0x1967C0u;
label_1967c0:
    // 0x1967c0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1967c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1967c4: 0xc6260000  lwc1        $f6, 0x0($s1)
    ctx->pc = 0x1967c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1967c8: 0x8c63fd48  lw          $v1, -0x2B8($v1)
    ctx->pc = 0x1967c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x1967cc: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x1967ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1967d0: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1967d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1967d4: 0xc6250018  lwc1        $f5, 0x18($s1)
    ctx->pc = 0x1967d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1967d8: 0xc6210020  lwc1        $f1, 0x20($s1)
    ctx->pc = 0x1967d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1967dc: 0xc6220008  lwc1        $f2, 0x8($s1)
    ctx->pc = 0x1967dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1967e0: 0xc623001c  lwc1        $f3, 0x1C($s1)
    ctx->pc = 0x1967e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1967e4: 0xc6240004  lwc1        $f4, 0x4($s1)
    ctx->pc = 0x1967e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1967e8: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->pc = 0x1967e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
    // 0x1967ec: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x1967ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x1967f0: 0x46020801  sub.s       $f0, $f1, $f2
    ctx->pc = 0x1967f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1967f4: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x1967f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x1967f8: 0xc6210034  lwc1        $f1, 0x34($s1)
    ctx->pc = 0x1967f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1967fc: 0xc6200038  lwc1        $f0, 0x38($s1)
    ctx->pc = 0x1967fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x196800: 0x46062941  sub.s       $f5, $f5, $f6
    ctx->pc = 0x196800u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[6]);
    // 0x196804: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x196804u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x196808: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x196808u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x19680c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x19680cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x196810: 0xe7a50120  swc1        $f5, 0x120($sp)
    ctx->pc = 0x196810u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x196814: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x196814u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x196818: 0xe6e10000  swc1        $f1, 0x0($s7)
    ctx->pc = 0x196818u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x19681c: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x19681cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x196820: 0xd8880000  lqc2        $vf8, 0x0($a0)
    ctx->pc = 0x196820u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x196824: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x196824u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x196828: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x196828u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x19682c: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x19682cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x196830: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x196830u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x196834: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x196834u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x196838: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x196838u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19683c: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x19683cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x196840: 0xf8880000  sqc2        $vf8, 0x0($a0)
    ctx->pc = 0x196840u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x196844: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x196844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x196848: 0x8c63fd48  lw          $v1, -0x2B8($v1)
    ctx->pc = 0x196848u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x19684c: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x19684cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x196850: 0xd8880000  lqc2        $vf8, 0x0($a0)
    ctx->pc = 0x196850u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x196854: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x196854u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x196858: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x196858u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x19685c: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x19685cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x196860: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x196860u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x196864: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x196864u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x196868: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x196868u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19686c: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x19686cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x196870: 0xf8880000  sqc2        $vf8, 0x0($a0)
    ctx->pc = 0x196870u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x196874: 0x0  nop
    ctx->pc = 0x196874u;
    // NOP
label_196878:
    // 0x196878: 0x27a300f4  addiu       $v1, $sp, 0xF4
    ctx->pc = 0x196878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x19687c: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x19687cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x196880: 0x27a70120  addiu       $a3, $sp, 0x120
    ctx->pc = 0x196880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x196884: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x196884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x196888: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x196888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x19688c: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x19688cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x196890: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x196890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x196894: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x196894u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x196898: 0x27a300f8  addiu       $v1, $sp, 0xF8
    ctx->pc = 0x196898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x19689c: 0xe7a200f0  swc1        $f2, 0xF0($sp)
    ctx->pc = 0x19689cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x1968a0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1968a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1968a4: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x1968a4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1968a8: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x1968a8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1968ac: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1968acu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1968b0: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x1968b0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1968b4: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1968b4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1968b8: 0x4403a000  mfc1        $v1, $f20
    ctx->pc = 0x1968b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1968bc: 0x0  nop
    ctx->pc = 0x1968bcu;
    // NOP
    // 0x1968c0: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x1968c0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1968c4: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1968c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1968c8: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x1968c8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1968cc: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1968ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1968d0: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1968d0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1968d4: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x1968d4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1968d8: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1968d8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1968dc: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x1968dcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1968e0: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1968e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1968e4: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1968e4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1968e8: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->pc = 0x1968e8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1968ec: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1968ecu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1968f0: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x1968f0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1968f4: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x1968f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1968f8: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1968f8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1968fc: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x1968fcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x196900: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x196900u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x196904: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x196904u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x196908: 0x27a300c0  addiu       $v1, $sp, 0xC0
    ctx->pc = 0x196908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x19690c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x19690cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x196910: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x196910u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x196914: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x196914u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x196918: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x196918u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19691c: 0xc7ab00f0  lwc1        $f11, 0xF0($sp)
    ctx->pc = 0x19691cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x196920: 0xc7a800e0  lwc1        $f8, 0xE0($sp)
    ctx->pc = 0x196920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x196924: 0xc7a500d0  lwc1        $f5, 0xD0($sp)
    ctx->pc = 0x196924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x196928: 0x27a300f4  addiu       $v1, $sp, 0xF4
    ctx->pc = 0x196928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x19692c: 0xc46a0000  lwc1        $f10, 0x0($v1)
    ctx->pc = 0x19692cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x196930: 0xe62b0000  swc1        $f11, 0x0($s1)
    ctx->pc = 0x196930u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x196934: 0xc7a200c0  lwc1        $f2, 0xC0($sp)
    ctx->pc = 0x196934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x196938: 0x27a300f8  addiu       $v1, $sp, 0xF8
    ctx->pc = 0x196938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x19693c: 0xc4690000  lwc1        $f9, 0x0($v1)
    ctx->pc = 0x19693cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x196940: 0xe62a0004  swc1        $f10, 0x4($s1)
    ctx->pc = 0x196940u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x196944: 0x27a300e4  addiu       $v1, $sp, 0xE4
    ctx->pc = 0x196944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x196948: 0xc4670000  lwc1        $f7, 0x0($v1)
    ctx->pc = 0x196948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x19694c: 0xe6290008  swc1        $f9, 0x8($s1)
    ctx->pc = 0x19694cu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x196950: 0xe6280018  swc1        $f8, 0x18($s1)
    ctx->pc = 0x196950u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x196954: 0x27a300e8  addiu       $v1, $sp, 0xE8
    ctx->pc = 0x196954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x196958: 0xc4660000  lwc1        $f6, 0x0($v1)
    ctx->pc = 0x196958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x19695c: 0xe627001c  swc1        $f7, 0x1C($s1)
    ctx->pc = 0x19695cu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x196960: 0x27a300d4  addiu       $v1, $sp, 0xD4
    ctx->pc = 0x196960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x196964: 0xc4640000  lwc1        $f4, 0x0($v1)
    ctx->pc = 0x196964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x196968: 0xe6260020  swc1        $f6, 0x20($s1)
    ctx->pc = 0x196968u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x19696c: 0xe6250030  swc1        $f5, 0x30($s1)
    ctx->pc = 0x19696cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x196970: 0x27a300d8  addiu       $v1, $sp, 0xD8
    ctx->pc = 0x196970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x196974: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x196974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x196978: 0xe6240034  swc1        $f4, 0x34($s1)
    ctx->pc = 0x196978u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
    // 0x19697c: 0x27a300c4  addiu       $v1, $sp, 0xC4
    ctx->pc = 0x19697cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x196980: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x196980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x196984: 0xe6230038  swc1        $f3, 0x38($s1)
    ctx->pc = 0x196984u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x196988: 0xe6220048  swc1        $f2, 0x48($s1)
    ctx->pc = 0x196988u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
    // 0x19698c: 0x27a300c8  addiu       $v1, $sp, 0xC8
    ctx->pc = 0x19698cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x196990: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x196990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x196994: 0xe621004c  swc1        $f1, 0x4C($s1)
    ctx->pc = 0x196994u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 76), bits); }
    // 0x196998: 0xe6200050  swc1        $f0, 0x50($s1)
    ctx->pc = 0x196998u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    // 0x19699c: 0x0  nop
    ctx->pc = 0x19699cu;
    // NOP
label_1969a0:
    // 0x1969a0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1969a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1969a4: 0x2ea30064  sltiu       $v1, $s5, 0x64
    ctx->pc = 0x1969a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x1969a8: 0x2673000c  addiu       $s3, $s3, 0xC
    ctx->pc = 0x1969a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x1969ac: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x1969acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1969b0: 0x1460fefd  bnez        $v1, . + 4 + (-0x103 << 2)
    ctx->pc = 0x1969B0u;
    {
        const bool branch_taken_0x1969b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1969B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969B0u;
        // 0x1969b4: 0x26310060  addiu       $s1, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1969b0) {
            ctx->pc = 0x1965A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1965a8;
        }
    }
    ctx->pc = 0x1969B8u;
    // 0x1969b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1969b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1969bc: 0x8c65fd48  lw          $a1, -0x2B8($v1)
    ctx->pc = 0x1969bcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD48u));
    // 0x1969c0: 0x8ca30054  lw          $v1, 0x54($a1)
    ctx->pc = 0x1969c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
    // 0x1969c4: 0x2c630384  sltiu       $v1, $v1, 0x384
    ctx->pc = 0x1969c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)900) ? 1 : 0);
    // 0x1969c8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1969C8u;
    {
        const bool branch_taken_0x1969c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1969CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969C8u;
        // 0x1969cc: 0x24a40054  addiu       $a0, $a1, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1969c8) {
            ctx->pc = 0x1969E4u;
            goto label_1969e4;
        }
    }
    ctx->pc = 0x1969D0u;
    // 0x1969d0: 0x8ca30050  lw          $v1, 0x50($a1)
    ctx->pc = 0x1969d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x1969d4: 0x2c610028  sltiu       $at, $v1, 0x28
    ctx->pc = 0x1969d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x1969d8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1969D8u;
    {
        const bool branch_taken_0x1969d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1969d8) {
            ctx->pc = 0x1969E4u;
            goto label_1969e4;
        }
    }
    ctx->pc = 0x1969E0u;
    // 0x1969e0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1969e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_1969e4:
    // 0x1969e4: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1969e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1969e8: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x1969e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1969ec: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x1969ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1969f0: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1969f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1969f4: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x1969f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1969f8: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1969f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1969fc: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1969fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x196a00: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x196a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x196a04: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x196a04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x196a08: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x196a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x196a0c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x196a0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x196a10: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x196a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x196a14: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x196a14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x196a18: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x196a18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x196a1c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x196a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x196a20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x196a20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x196a24: 0x3e00008  jr          $ra
    ctx->pc = 0x196A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A24u;
        // 0x196a28: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196A2Cu;
    // 0x196a2c: 0x0  nop
    ctx->pc = 0x196a2cu;
    // NOP
    ctx->pc = 0x196a30u;
}

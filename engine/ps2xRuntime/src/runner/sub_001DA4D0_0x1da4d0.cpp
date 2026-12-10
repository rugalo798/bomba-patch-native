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

// Function: sub_001DA4D0
// Address: 0x1da4d0 - 0x1da6a0
void sub_001DA4D0_0x1da4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA4D0_0x1da4d0");
#endif

    switch (ctx->pc) {
        case 0x1da4fcu: goto label_1da4fc;
        case 0x1da554u: goto label_1da554;
        case 0x1da594u: goto label_1da594;
        case 0x1da5b8u: goto label_1da5b8;
        case 0x1da5c0u: goto label_1da5c0;
        case 0x1da5f4u: goto label_1da5f4;
        case 0x1da624u: goto label_1da624;
        case 0x1da668u: goto label_1da668;
        default: break;
    }

    ctx->pc = 0x1da4d0u;

    // 0x1da4d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1da4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1da4d4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1da4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1da4d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1da4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1da4dc: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x1da4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1da4e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1da4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1da4e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1da4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1da4e8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1da4e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da4ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1da4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1da4f0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1da4f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da4f4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA4F4u;
    {
        const bool branch_taken_0x1da4f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA4F4u;
        // 0x1da4f8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da4f4) {
            ctx->pc = 0x1DA518u;
            goto label_1da518;
        }
    }
    ctx->pc = 0x1DA4FCu;
label_1da4fc:
    // 0x1da4fc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1da4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da500: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1da500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1da504: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1da504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1da508: 0x0  nop
    ctx->pc = 0x1da508u;
    // NOP
    // 0x1da50c: 0x0  nop
    ctx->pc = 0x1da50cu;
    // NOP
    // 0x1da510: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DA510u;
    {
        const bool branch_taken_0x1da510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da510) {
            ctx->pc = 0x1DA4FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da4fc;
        }
    }
    ctx->pc = 0x1DA518u;
label_1da518:
    // 0x1da518: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1da518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1da51c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da51cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da520: 0xa242002c  sb          $v0, 0x2C($s2)
    ctx->pc = 0x1da520u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 44), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da524: 0x8c71a960  lw          $s1, -0x56A0($v1)
    ctx->pc = 0x1da524u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x50A960u));
    // 0x1da528: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1da528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1da52c: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x1da52cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x1da530: 0x8c50a964  lw          $s0, -0x569C($v0)
    ctx->pc = 0x1da530u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x50A964u));
    // 0x1da534: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x1da534u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    // 0x1da538: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1da538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1da53c: 0x90420038  lbu         $v0, 0x38($v0)
    ctx->pc = 0x1da53cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1da540: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA540u;
    {
        const bool branch_taken_0x1da540 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1da540) {
            ctx->pc = 0x1DA544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA540u;
            // 0x1da544: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA554u;
            goto label_1da554;
        }
    }
    ctx->pc = 0x1DA548u;
    // 0x1da548: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1da548u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da54c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA54Cu;
    {
        const bool branch_taken_0x1da54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA54Cu;
        // 0x1da550: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da54c) {
            ctx->pc = 0x1DA56Cu;
            goto label_1da56c;
        }
    }
    ctx->pc = 0x1DA554u;
label_1da554:
    // 0x1da554: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1da554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1da558: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1da558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1da55c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1da55cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da560: 0x0  nop
    ctx->pc = 0x1da560u;
    // NOP
    // 0x1da564: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1da564u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1da568: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1da568u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1da56c:
    // 0x1da56c: 0xc6600034  lwc1        $f0, 0x34($s3)
    ctx->pc = 0x1da56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1da570: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1da570u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1da574: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1da574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1da578: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1da578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1da57c: 0x90420039  lbu         $v0, 0x39($v0)
    ctx->pc = 0x1da57cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x1da580: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA580u;
    {
        const bool branch_taken_0x1da580 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1da580) {
            ctx->pc = 0x1DA584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA580u;
            // 0x1da584: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA594u;
            goto label_1da594;
        }
    }
    ctx->pc = 0x1DA588u;
    // 0x1da588: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1da588u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da58c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA58Cu;
    {
        const bool branch_taken_0x1da58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA58Cu;
        // 0x1da590: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da58c) {
            ctx->pc = 0x1DA5ACu;
            goto label_1da5ac;
        }
    }
    ctx->pc = 0x1DA594u;
label_1da594:
    // 0x1da594: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1da594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1da598: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1da598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1da59c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1da59cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da5a0: 0x0  nop
    ctx->pc = 0x1da5a0u;
    // NOP
    // 0x1da5a4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1da5a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1da5a8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1da5a8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1da5ac:
    // 0x1da5ac: 0xc6600038  lwc1        $f0, 0x38($s3)
    ctx->pc = 0x1da5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1da5b0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1da5b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1da5b4: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1da5b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
label_1da5b8:
    // 0x1da5b8: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1DA5B8u;
    SET_GPR_U32(ctx, 31, 0x1DA5C0u);
    ctx->pc = 0x1DA5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA5B8u;
    // 0x1da5bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1DA5B8u, 0x1DA5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5C0u;
label_1da5c0:
    // 0x1da5c0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da5c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1da5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da5c8: 0x8c63a870  lw          $v1, -0x5790($v1)
    ctx->pc = 0x1da5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A870u));
    // 0x1da5cc: 0x14640026  bne         $v1, $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1DA5CCu;
    {
        const bool branch_taken_0x1da5cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1da5cc) {
            ctx->pc = 0x1DA668u;
            goto label_1da668;
        }
    }
    ctx->pc = 0x1DA5D4u;
    // 0x1da5d4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da5d8: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1da5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1da5dc: 0x8c63a878  lw          $v1, -0x5788($v1)
    ctx->pc = 0x1da5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A878u));
    // 0x1da5e0: 0x14640021  bne         $v1, $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1DA5E0u;
    {
        const bool branch_taken_0x1da5e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1da5e0) {
            ctx->pc = 0x1DA668u;
            goto label_1da668;
        }
    }
    ctx->pc = 0x1DA5E8u;
    // 0x1da5e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da5ec: 0xc076d3c  jal         func_1DB4F0
    ctx->pc = 0x1DA5ECu;
    SET_GPR_U32(ctx, 31, 0x1DA5F4u);
    ctx->pc = 0x1DA5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA5ECu;
    // 0x1da5f0: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB4F0u, 0x1DA5ECu, 0x1DA5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5F4u;
label_1da5f4:
    // 0x1da5f4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1da5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1da5f8: 0x9042a87c  lbu         $v0, -0x5784($v0)
    ctx->pc = 0x1da5f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A87Cu));
    // 0x1da5fc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1da5fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1da600: 0xae510004  sw          $s1, 0x4($s2)
    ctx->pc = 0x1da600u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
    // 0x1da604: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x1da604u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
    // 0x1da608: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1da608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1da60c: 0x90420038  lbu         $v0, 0x38($v0)
    ctx->pc = 0x1da60cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1da610: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA610u;
    {
        const bool branch_taken_0x1da610 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1da610) {
            ctx->pc = 0x1DA614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA610u;
            // 0x1da614: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA624u;
            goto label_1da624;
        }
    }
    ctx->pc = 0x1DA618u;
    // 0x1da618: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1da618u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da61c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA61Cu;
    {
        const bool branch_taken_0x1da61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA61Cu;
        // 0x1da620: 0x46800120  cvt.s.w     $f4, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da61c) {
            ctx->pc = 0x1DA63Cu;
            goto label_1da63c;
        }
    }
    ctx->pc = 0x1DA624u;
label_1da624:
    // 0x1da624: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1da624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1da628: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1da628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1da62c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1da62cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da630: 0x0  nop
    ctx->pc = 0x1da630u;
    // NOP
    // 0x1da634: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x1da634u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1da638: 0x46042100  add.s       $f4, $f4, $f4
    ctx->pc = 0x1da638u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
label_1da63c:
    // 0x1da63c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1da63cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1da640: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x1da640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1da644: 0xc443a984  lwc1        $f3, -0x567C($v0)
    ctx->pc = 0x1da644u;
    { uint32_t bits = FAST_READ32(0x50A984u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1da648: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1da648u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da64c: 0xc6620034  lwc1        $f2, 0x34($s3)
    ctx->pc = 0x1da64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1da650: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1da650u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1da654: 0x46032000  add.s       $f0, $f4, $f3
    ctx->pc = 0x1da654u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1da658: 0x4600101c  madd.s      $f0, $f2, $f0
    ctx->pc = 0x1da658u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1da65c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1da65cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1da660: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1DA660u;
    {
        const bool branch_taken_0x1da660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA660u;
        // 0x1da664: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da660) {
            ctx->pc = 0x1DA5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da5b8;
        }
    }
    ctx->pc = 0x1DA668u;
label_1da668:
    // 0x1da668: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1da668u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1da66c: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x1da66cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1da670: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da674: 0xe6400018  swc1        $f0, 0x18($s2)
    ctx->pc = 0x1da674u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x1da678: 0xac91a960  sw          $s1, -0x56A0($a0)
    ctx->pc = 0x1da678u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x50A960u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A960u, _value); } while (0);
    // 0x1da67c: 0xac70a964  sw          $s0, -0x569C($v1)
    ctx->pc = 0x1da67cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x50A964u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A964u, _value); } while (0);
    // 0x1da680: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1da680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1da684: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1da684u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1da688: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1da688u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1da68c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1da68cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1da690: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1da690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da694: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA694u;
        // 0x1da698: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA69Cu;
    // 0x1da69c: 0x0  nop
    ctx->pc = 0x1da69cu;
    // NOP
    ctx->pc = 0x1da6a0u;
}

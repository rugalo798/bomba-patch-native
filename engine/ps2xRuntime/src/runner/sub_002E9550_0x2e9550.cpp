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

// Function: sub_002E9550
// Address: 0x2e9550 - 0x2e96f0
void sub_002E9550_0x2e9550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E9550_0x2e9550");
#endif

    switch (ctx->pc) {
        case 0x2e9588u: goto label_2e9588;
        case 0x2e9590u: goto label_2e9590;
        case 0x2e9598u: goto label_2e9598;
        case 0x2e9614u: goto label_2e9614;
        case 0x2e9628u: goto label_2e9628;
        case 0x2e9634u: goto label_2e9634;
        case 0x2e9658u: goto label_2e9658;
        case 0x2e96c0u: goto label_2e96c0;
        case 0x2e96c8u: goto label_2e96c8;
        default: break;
    }

    ctx->pc = 0x2e9550u;

    // 0x2e9550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e9550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e9554: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e9554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e9558: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e9558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e955c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e955cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e9560: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e9560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e9564: 0x904288a8  lbu         $v0, -0x7758($v0)
    ctx->pc = 0x2e9564u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2e9568: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E9568u;
    {
        const bool branch_taken_0x2e9568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9568u;
        // 0x2e956c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9568) {
            ctx->pc = 0x2E9588u;
            goto label_2e9588;
        }
    }
    ctx->pc = 0x2E9570u;
    // 0x2e9570: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e9570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e9574: 0x904288e8  lbu         $v0, -0x7718($v0)
    ctx->pc = 0x2e9574u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC788E8u));
    // 0x2e9578: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E9578u;
    {
        const bool branch_taken_0x2e9578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9578) {
            ctx->pc = 0x2E957Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9578u;
            // 0x2e957c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9590u;
            goto label_2e9590;
        }
    }
    ctx->pc = 0x2E9580u;
    // 0x2e9580: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2E9580u;
    {
        const bool branch_taken_0x2e9580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9580u;
        // 0x2e9584: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9580) {
            ctx->pc = 0x2E96D8u;
            goto label_2e96d8;
        }
    }
    ctx->pc = 0x2E9588u;
label_2e9588:
    // 0x2e9588: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2E9588u;
    {
        const bool branch_taken_0x2e9588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9588u;
        // 0x2e958c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9588) {
            ctx->pc = 0x2E96D8u;
            goto label_2e96d8;
        }
    }
    ctx->pc = 0x2E9590u;
label_2e9590:
    // 0x2e9590: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E9590u;
    SET_GPR_U32(ctx, 31, 0x2E9598u);
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E9590u, 0x2E9598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9598u;
label_2e9598:
    // 0x2e9598: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2e9598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e959c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e959cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e95a0: 0x5445004d  bnel        $v0, $a1, . + 4 + (0x4D << 2)
    ctx->pc = 0x2E95A0u;
    {
        const bool branch_taken_0x2e95a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2e95a0) {
            ctx->pc = 0x2E95A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E95A0u;
            // 0x2e95a4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E96D8u;
            goto label_2e96d8;
        }
    }
    ctx->pc = 0x2E95A8u;
    // 0x2e95a8: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e95a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e95ac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e95acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e95b0: 0x904488a8  lbu         $a0, -0x7758($v0)
    ctx->pc = 0x2e95b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2e95b4: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E95B4u;
    {
        const bool branch_taken_0x2e95b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e95b4) {
            ctx->pc = 0x2E95C8u;
            goto label_2e95c8;
        }
    }
    ctx->pc = 0x2E95BCu;
    // 0x2e95bc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e95bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e95c0: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e95c0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e95c4: 0x2810  mfhi        $a1
    ctx->pc = 0x2e95c4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2e95c8:
    // 0x2e95c8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2e95c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2e95cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e95ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e95d0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2e95d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2e95d4: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e95d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e95d8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e95d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e95dc: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2E95DCu;
    {
        const bool branch_taken_0x2e95dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E95E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E95DCu;
        // 0x2e95e0: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e95dc) {
            ctx->pc = 0x2E9628u;
            goto label_2e9628;
        }
    }
    ctx->pc = 0x2E95E4u;
    // 0x2e95e4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e95e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e95e8: 0x86030014  lh          $v1, 0x14($s0)
    ctx->pc = 0x2e95e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2e95ec: 0xc44088b0  lwc1        $f0, -0x7750($v0)
    ctx->pc = 0x2e95ecu;
    { uint32_t bits = FAST_READ32(0xC788B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e95f0: 0x92040013  lbu         $a0, 0x13($s0)
    ctx->pc = 0x2e95f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x2e95f4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e95f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e95f8: 0xc44d88b8  lwc1        $f13, -0x7748($v0)
    ctx->pc = 0x2e95f8u;
    { uint32_t bits = FAST_READ32(0xC788B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2e95fc: 0x31280  sll         $v0, $v1, 10
    ctx->pc = 0x2e95fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 10));
    // 0x2e9600: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2e9600u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2e9604: 0x0  nop
    ctx->pc = 0x2e9604u;
    // NOP
    // 0x2e9608: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2e9608u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2e960c: 0xc259f38  jal         func_967CE0
    ctx->pc = 0x2E960Cu;
    SET_GPR_U32(ctx, 31, 0x2E9614u);
    ctx->pc = 0x2E9610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E960Cu;
    // 0x2e9610: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x967CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x967CE0u, 0x2E960Cu, 0x2E9614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9614u;
label_2e9614:
    // 0x2e9614: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2e9614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e9618: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E9618u;
    {
        const bool branch_taken_0x2e9618 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2e9618) {
            ctx->pc = 0x2E9628u;
            goto label_2e9628;
        }
    }
    ctx->pc = 0x2E9620u;
    // 0x2e9620: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2E9620u;
    {
        const bool branch_taken_0x2e9620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9620u;
        // 0x2e9624: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9620) {
            ctx->pc = 0x2E96D8u;
            goto label_2e96d8;
        }
    }
    ctx->pc = 0x2E9628u;
label_2e9628:
    // 0x2e9628: 0x92040013  lbu         $a0, 0x13($s0)
    ctx->pc = 0x2e9628u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x2e962c: 0xc25a25c  jal         func_968970
    ctx->pc = 0x2E962Cu;
    SET_GPR_U32(ctx, 31, 0x2E9634u);
    ctx->pc = 0x2E9630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E962Cu;
    // 0x2e9630: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x968970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x968970u, 0x2E962Cu, 0x2E9634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9634u;
label_2e9634:
    // 0x2e9634: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E9634u;
    {
        const bool branch_taken_0x2e9634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e9634) {
            ctx->pc = 0x2E9640u;
            goto label_2e9640;
        }
    }
    ctx->pc = 0x2E963Cu;
    // 0x2e963c: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x2e963cu;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2e9640:
    // 0x2e9640: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e9640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e9644: 0xc44c88b0  lwc1        $f12, -0x7750($v0)
    ctx->pc = 0x2e9644u;
    { uint32_t bits = FAST_READ32(0xC788B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2e9648: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e9648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e964c: 0xc44d88b8  lwc1        $f13, -0x7748($v0)
    ctx->pc = 0x2e964cu;
    { uint32_t bits = FAST_READ32(0xC788B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2e9650: 0xc259f38  jal         func_967CE0
    ctx->pc = 0x2E9650u;
    SET_GPR_U32(ctx, 31, 0x2E9658u);
    ctx->pc = 0x2E9654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9650u;
    // 0x2e9654: 0x92040013  lbu         $a0, 0x13($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x967CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x967CE0u, 0x2E9650u, 0x2E9658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9658u;
label_2e9658:
    // 0x2e9658: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2e9658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e965c: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2E965Cu;
    {
        const bool branch_taken_0x2e965c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2e965c) {
            ctx->pc = 0x2E96ACu;
            goto label_2e96ac;
        }
    }
    ctx->pc = 0x2E9664u;
    // 0x2e9664: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e9664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e9668: 0xc44088b8  lwc1        $f0, -0x7748($v0)
    ctx->pc = 0x2e9668u;
    { uint32_t bits = FAST_READ32(0xC788B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e966c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2e966cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2e9670: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2e9670u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2e9674: 0x0  nop
    ctx->pc = 0x2e9674u;
    // NOP
    // 0x2e9678: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2E9678u;
    {
        const bool branch_taken_0x2e9678 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2e9678) {
            ctx->pc = 0x2E967Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9678u;
            // 0x2e967c: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9680u;
            goto label_2e9680;
        }
    }
    ctx->pc = 0x2E9680u;
label_2e9680:
    // 0x2e9680: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e9680u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e9684: 0x0  nop
    ctx->pc = 0x2e9684u;
    // NOP
    // 0x2e9688: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2e9688u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2e968c: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x2e968cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x2e9690: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2e9690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2e9694: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2e9694u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e9698: 0x0  nop
    ctx->pc = 0x2e9698u;
    // NOP
    // 0x2e969c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e969cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e96a0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2E96A0u;
    {
        const bool branch_taken_0x2e96a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2e96a0) {
            ctx->pc = 0x2E96ACu;
            goto label_2e96ac;
        }
    }
    ctx->pc = 0x2E96A8u;
    // 0x2e96a8: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x2e96a8u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2e96ac:
    // 0x2e96ac: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2e96acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2e96b0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E96B0u;
    {
        const bool branch_taken_0x2e96b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e96b0) {
            ctx->pc = 0x2E96B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E96B0u;
            // 0x2e96b4: 0x92040012  lbu         $a0, 0x12($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E96C0u;
            goto label_2e96c0;
        }
    }
    ctx->pc = 0x2E96B8u;
    // 0x2e96b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2E96B8u;
    {
        const bool branch_taken_0x2e96b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E96BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E96B8u;
        // 0x2e96bc: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e96b8) {
            ctx->pc = 0x2E96D8u;
            goto label_2e96d8;
        }
    }
    ctx->pc = 0x2E96C0u;
label_2e96c0:
    // 0x2e96c0: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2E96C0u;
    SET_GPR_U32(ctx, 31, 0x2E96C8u);
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2E96C0u, 0x2E96C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E96C8u;
label_2e96c8:
    // 0x2e96c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2e96c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e96cc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2e96ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e96d0: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x2e96d0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x2e96d4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2e96d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e96d8:
    // 0x2e96d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e96d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e96dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e96dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e96e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e96e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e96e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2E96E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E96E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E96E4u;
        // 0x2e96e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E96E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E96ECu;
    // 0x2e96ec: 0x0  nop
    ctx->pc = 0x2e96ecu;
    // NOP
    ctx->pc = 0x2e96f0u;
}

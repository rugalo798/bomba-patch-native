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

// Function: sub_00327530
// Address: 0x327530 - 0x327680
void sub_00327530_0x327530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327530_0x327530");
#endif

    switch (ctx->pc) {
        case 0x327568u: goto label_327568;
        case 0x327574u: goto label_327574;
        case 0x327594u: goto label_327594;
        case 0x3275a4u: goto label_3275a4;
        case 0x3275b0u: goto label_3275b0;
        case 0x3275e0u: goto label_3275e0;
        case 0x3275ecu: goto label_3275ec;
        case 0x327628u: goto label_327628;
        case 0x327634u: goto label_327634;
        case 0x327638u: goto label_327638;
        case 0x327640u: goto label_327640;
        case 0x327648u: goto label_327648;
        case 0x327650u: goto label_327650;
        default: break;
    }

    ctx->pc = 0x327530u;

    // 0x327530: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x327530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x327534: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x327534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x327538: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x327538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x32753c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x32753cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x327540: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x327540u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327544: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x327544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x327548: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x327548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x32754c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32754cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x327550: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x327550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x327554: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x327554u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32755c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32755cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327560: 0xc0bd114  jal         func_2F4450
    ctx->pc = 0x327560u;
    SET_GPR_U32(ctx, 31, 0x327568u);
    ctx->pc = 0x327564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327560u;
    // 0x327564: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4450u, 0x327560u, 0x327568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327568u;
label_327568:
    // 0x327568: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x327568u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32756c: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x32756Cu;
    SET_GPR_U32(ctx, 31, 0x327574u);
    ctx->pc = 0x327570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32756Cu;
    // 0x327570: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x32756Cu, 0x327574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327574u;
label_327574:
    // 0x327574: 0x327600ff  andi        $s6, $s3, 0xFF
    ctx->pc = 0x327574u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x327578: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x327578u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32757c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x32757cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327580: 0x323200ff  andi        $s2, $s1, 0xFF
    ctx->pc = 0x327580u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x327584: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x327584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x327588: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x327588u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32758c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x32758cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327590: 0x24510098  addiu       $s1, $v0, 0x98
    ctx->pc = 0x327590u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 152));
label_327594:
    // 0x327594: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x327594u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x327598: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x327598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x32759c: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x32759Cu;
    SET_GPR_U32(ctx, 31, 0x3275A4u);
    ctx->pc = 0x3275A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32759Cu;
    // 0x3275a0: 0x27a500a8  addiu       $a1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x32759Cu, 0x3275A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3275A4u;
label_3275a4:
    // 0x3275a4: 0xc7ad00a8  lwc1        $f13, 0xA8($sp)
    ctx->pc = 0x3275a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x3275a8: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x3275A8u;
    SET_GPR_U32(ctx, 31, 0x3275B0u);
    ctx->pc = 0x3275ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3275A8u;
    // 0x3275ac: 0xc7ac00ac  lwc1        $f12, 0xAC($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x3275A8u, 0x3275B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3275B0u;
label_3275b0:
    // 0x3275b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3275B0u;
    {
        const bool branch_taken_0x3275b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3275b0) {
            ctx->pc = 0x3275D0u;
            goto label_3275d0;
        }
    }
    ctx->pc = 0x3275B8u;
    // 0x3275b8: 0x12d20005  beq         $s6, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3275B8u;
    {
        const bool branch_taken_0x3275b8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 18));
        if (branch_taken_0x3275b8) {
            ctx->pc = 0x3275D0u;
            goto label_3275d0;
        }
    }
    ctx->pc = 0x3275C0u;
    // 0x3275c0: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x3275c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x3275c4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3275c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3275c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3275c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3275cc: 0x0  nop
    ctx->pc = 0x3275ccu;
    // NOP
label_3275d0:
    // 0x3275d0: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x3275d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x3275d4: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x3275d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x3275d8: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x3275D8u;
    SET_GPR_U32(ctx, 31, 0x3275E0u);
    ctx->pc = 0x3275DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3275D8u;
    // 0x3275dc: 0x27a500a8  addiu       $a1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x3275D8u, 0x3275E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3275E0u;
label_3275e0:
    // 0x3275e0: 0xc7ad00a8  lwc1        $f13, 0xA8($sp)
    ctx->pc = 0x3275e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x3275e4: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x3275E4u;
    SET_GPR_U32(ctx, 31, 0x3275ECu);
    ctx->pc = 0x3275E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3275E4u;
    // 0x3275e8: 0xc7ac00ac  lwc1        $f12, 0xAC($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x3275E4u, 0x3275ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3275ECu;
label_3275ec:
    // 0x3275ec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3275ECu;
    {
        const bool branch_taken_0x3275ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3275ec) {
            ctx->pc = 0x3275F8u;
            goto label_3275f8;
        }
    }
    ctx->pc = 0x3275F4u;
    // 0x3275f4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x3275f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_3275f8:
    // 0x3275f8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x3275f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x3275fc: 0x2aa2000b  slti        $v0, $s5, 0xB
    ctx->pc = 0x3275fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x327600: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x327600u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x327604: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x327604u;
    {
        const bool branch_taken_0x327604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x327608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327604u;
        // 0x327608: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327604) {
            ctx->pc = 0x327594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327594;
        }
    }
    ctx->pc = 0x32760Cu;
    // 0x32760c: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x32760Cu;
    {
        const bool branch_taken_0x32760c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x32760c) {
            ctx->pc = 0x327618u;
            goto label_327618;
        }
    }
    ctx->pc = 0x327614u;
    // 0x327614: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x327614u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_327618:
    // 0x327618: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x327618u;
    {
        const bool branch_taken_0x327618 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x32761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327618u;
        // 0x32761c: 0xaef30000  sw          $s3, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327618) {
            ctx->pc = 0x327640u;
            goto label_327640;
        }
    }
    ctx->pc = 0x327620u;
    // 0x327620: 0xc0c4994  jal         func_312650
    ctx->pc = 0x327620u;
    SET_GPR_U32(ctx, 31, 0x327628u);
    ctx->pc = 0x327624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327620u;
    // 0x327624: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x327620u, 0x327628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327628u;
label_327628:
    // 0x327628: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x327628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x32762c: 0xc0c6424  jal         func_319090
    ctx->pc = 0x32762Cu;
    SET_GPR_U32(ctx, 31, 0x327634u);
    ctx->pc = 0x327630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32762Cu;
    // 0x327630: 0x90500098  lbu         $s0, 0x98($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x32762Cu, 0x327634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327634u;
label_327634:
    // 0x327634: 0xac50101c  sw          $s0, 0x101C($v0)
    ctx->pc = 0x327634u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4124), GPR_U32(ctx, 16));
label_327638:
    // 0x327638: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x327638u;
    {
        const bool branch_taken_0x327638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327638u;
        // 0x32763c: 0x293102a  slt         $v0, $s4, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x327638) {
            ctx->pc = 0x327650u;
            goto label_327650;
        }
    }
    ctx->pc = 0x327640u;
label_327640:
    // 0x327640: 0xc0c6424  jal         func_319090
    ctx->pc = 0x327640u;
    SET_GPR_U32(ctx, 31, 0x327648u);
    ctx->pc = 0x327644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327640u;
    // 0x327644: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x327640u, 0x327648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327648u;
label_327648:
    // 0x327648: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x327648u;
    {
        const bool branch_taken_0x327648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327648u;
        // 0x32764c: 0xac50101c  sw          $s0, 0x101C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4124), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327648) {
            ctx->pc = 0x327638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327638;
        }
    }
    ctx->pc = 0x327650u;
label_327650:
    // 0x327650: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x327650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x327654: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x327654u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x327658: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x327658u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32765c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x32765cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x327660: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x327660u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x327664: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x327664u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x327668: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x327668u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32766c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32766cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x327670: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x327670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x327674: 0x3e00008  jr          $ra
    ctx->pc = 0x327674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327674u;
        // 0x327678: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32767Cu;
    // 0x32767c: 0x0  nop
    ctx->pc = 0x32767cu;
    // NOP
    ctx->pc = 0x327680u;
}

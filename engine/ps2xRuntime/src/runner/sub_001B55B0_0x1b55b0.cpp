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

// Function: sub_001B55B0
// Address: 0x1b55b0 - 0x1b5800
void sub_001B55B0_0x1b55b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B55B0_0x1b55b0");
#endif

    switch (ctx->pc) {
        case 0x1b55f4u: goto label_1b55f4;
        case 0x1b5600u: goto label_1b5600;
        case 0x1b5608u: goto label_1b5608;
        case 0x1b561cu: goto label_1b561c;
        case 0x1b562cu: goto label_1b562c;
        case 0x1b5644u: goto label_1b5644;
        case 0x1b564cu: goto label_1b564c;
        case 0x1b565cu: goto label_1b565c;
        case 0x1b5668u: goto label_1b5668;
        case 0x1b5670u: goto label_1b5670;
        case 0x1b5678u: goto label_1b5678;
        case 0x1b5694u: goto label_1b5694;
        case 0x1b56b0u: goto label_1b56b0;
        case 0x1b56ecu: goto label_1b56ec;
        case 0x1b56f4u: goto label_1b56f4;
        case 0x1b5710u: goto label_1b5710;
        case 0x1b572cu: goto label_1b572c;
        case 0x1b5758u: goto label_1b5758;
        case 0x1b5768u: goto label_1b5768;
        case 0x1b5788u: goto label_1b5788;
        case 0x1b5790u: goto label_1b5790;
        case 0x1b57a0u: goto label_1b57a0;
        case 0x1b57a8u: goto label_1b57a8;
        case 0x1b57bcu: goto label_1b57bc;
        case 0x1b57c8u: goto label_1b57c8;
        case 0x1b57e4u: goto label_1b57e4;
        case 0x1b57ecu: goto label_1b57ec;
        default: break;
    }

    ctx->pc = 0x1b55b0u;

    // 0x1b55b0: 0x806d570  j           func_1B55C0
    ctx->pc = 0x1B55B0u;
    ctx->pc = 0x1B55B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B55B0u;
    // 0x1b55b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B55C0u;
    goto label_1b55c0;
    ctx->pc = 0x1B55B8u;
    // 0x1b55b8: 0x0  nop
    ctx->pc = 0x1b55b8u;
    // NOP
    // 0x1b55bc: 0x0  nop
    ctx->pc = 0x1b55bcu;
    // NOP
label_1b55c0:
    // 0x1b55c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b55c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b55c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b55c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b55c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b55c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b55cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b55ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b55d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b55d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b55d4: 0x12200085  beqz        $s1, . + 4 + (0x85 << 2)
    ctx->pc = 0x1B55D4u;
    {
        const bool branch_taken_0x1b55d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B55D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B55D4u;
        // 0x1b55d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b55d4) {
            ctx->pc = 0x1B57ECu;
            goto label_1b57ec;
        }
    }
    ctx->pc = 0x1B55DCu;
    // 0x1b55dc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b55dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b55e0: 0x8c444220  lw          $a0, 0x4220($v0)
    ctx->pc = 0x1b55e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x504220u));
    // 0x1b55e4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B55E4u;
    {
        const bool branch_taken_0x1b55e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b55e4) {
            ctx->pc = 0x1B5600u;
            goto label_1b5600;
        }
    }
    ctx->pc = 0x1B55ECu;
    // 0x1b55ec: 0xc0b80cc  jal         func_2E0330
    ctx->pc = 0x1B55ECu;
    SET_GPR_U32(ctx, 31, 0x1B55F4u);
    ctx->pc = 0x1B55F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B55ECu;
    // 0x1b55f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0330u, 0x1B55ECu, 0x1B55F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B55F4u;
label_1b55f4:
    // 0x1b55f4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b55f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b55f8: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x1B55F8u;
    {
        const bool branch_taken_0x1b55f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B55FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B55F8u;
        // 0x1b55fc: 0xa060422a  sb          $zero, 0x422A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 16938), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b55f8) {
            ctx->pc = 0x1B57ECu;
            goto label_1b57ec;
        }
    }
    ctx->pc = 0x1B5600u;
label_1b5600:
    // 0x1b5600: 0xc0b8188  jal         func_2E0620
    ctx->pc = 0x1B5600u;
    SET_GPR_U32(ctx, 31, 0x1B5608u);
    ctx->pc = 0x1B5604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5600u;
    // 0x1b5604: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0620u, 0x1B5600u, 0x1B5608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5608u;
label_1b5608:
    // 0x1b5608: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b5608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b560c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b560cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b5610: 0x9063422c  lbu         $v1, 0x422C($v1)
    ctx->pc = 0x1b5610u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50422Cu));
    // 0x1b5614: 0x1460005e  bnez        $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x1B5614u;
    {
        const bool branch_taken_0x1b5614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5614u;
        // 0x1b5618: 0xac824220  sw          $v0, 0x4220($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16928), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5614) {
            ctx->pc = 0x1B5790u;
            goto label_1b5790;
        }
    }
    ctx->pc = 0x1B561Cu;
label_1b561c:
    // 0x1b561c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b561cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b5620: 0x9042422b  lbu         $v0, 0x422B($v0)
    ctx->pc = 0x1b5620u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50422Bu));
    // 0x1b5624: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x1B5624u;
    {
        const bool branch_taken_0x1b5624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5624) {
            ctx->pc = 0x1B57A8u;
            goto label_1b57a8;
        }
    }
    ctx->pc = 0x1B562Cu;
label_1b562c:
    // 0x1b562c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B562Cu;
    {
        const bool branch_taken_0x1b562c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b562c) {
            ctx->pc = 0x1B564Cu;
            goto label_1b564c;
        }
    }
    ctx->pc = 0x1B5634u;
    // 0x1b5634: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b5638: 0x8c444220  lw          $a0, 0x4220($v0)
    ctx->pc = 0x1b5638u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x504220u));
    // 0x1b563c: 0xc0b806c  jal         func_2E01B0
    ctx->pc = 0x1B563Cu;
    SET_GPR_U32(ctx, 31, 0x1B5644u);
    ctx->pc = 0x1B5640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B563Cu;
    // 0x1b5640: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E01B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E01B0u, 0x1B563Cu, 0x1B5644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5644u;
label_1b5644:
    // 0x1b5644: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B5644u;
    {
        const bool branch_taken_0x1b5644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5644) {
            ctx->pc = 0x1B565Cu;
            goto label_1b565c;
        }
    }
    ctx->pc = 0x1B564Cu;
label_1b564c:
    // 0x1b564c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b564cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b5650: 0x8c444220  lw          $a0, 0x4220($v0)
    ctx->pc = 0x1b5650u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x504220u));
    // 0x1b5654: 0xc0b80cc  jal         func_2E0330
    ctx->pc = 0x1B5654u;
    SET_GPR_U32(ctx, 31, 0x1B565Cu);
    ctx->pc = 0x1B5658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5654u;
    // 0x1b5658: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0330u, 0x1B5654u, 0x1B565Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B565Cu;
label_1b565c:
    // 0x1b565c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b565cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b5660: 0xc0b7fc4  jal         func_2DFF10
    ctx->pc = 0x1B5660u;
    SET_GPR_U32(ctx, 31, 0x1B5668u);
    ctx->pc = 0x1B5664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5660u;
    // 0x1b5664: 0x8c444220  lw          $a0, 0x4220($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DFF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DFF10u, 0x1B5660u, 0x1B5668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5668u;
label_1b5668:
    // 0x1b5668: 0xc06ded8  jal         func_1B7B60
    ctx->pc = 0x1B5668u;
    SET_GPR_U32(ctx, 31, 0x1B5670u);
    ctx->pc = 0x1B7B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7B60u, 0x1B5668u, 0x1B5670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5670u;
label_1b5670:
    // 0x1b5670: 0xc06de9c  jal         func_1B7A70
    ctx->pc = 0x1B5670u;
    SET_GPR_U32(ctx, 31, 0x1B5678u);
    ctx->pc = 0x1B7A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7A70u, 0x1B5670u, 0x1B5678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5678u;
label_1b5678:
    // 0x1b5678: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b567c: 0x3c07001b  lui         $a3, 0x1B
    ctx->pc = 0x1b567cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)27 << 16));
    // 0x1b5680: 0x90444228  lbu         $a0, 0x4228($v0)
    ctx->pc = 0x1b5680u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x504228u));
    // 0x1b5684: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b5684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5688: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1b5688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b568c: 0xc06df0c  jal         func_1B7C30
    ctx->pc = 0x1B568Cu;
    SET_GPR_U32(ctx, 31, 0x1B5694u);
    ctx->pc = 0x1B5690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B568Cu;
    // 0x1b5690: 0x24e75ac0  addiu       $a3, $a3, 0x5AC0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7C30u, 0x1B568Cu, 0x1B5694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5694u;
label_1b5694:
    // 0x1b5694: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b5698: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b5698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b569c: 0x90444228  lbu         $a0, 0x4228($v0)
    ctx->pc = 0x1b569cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x504228u));
    // 0x1b56a0: 0x3c07001b  lui         $a3, 0x1B
    ctx->pc = 0x1b56a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)27 << 16));
    // 0x1b56a4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1b56a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b56a8: 0xc06df0c  jal         func_1B7C30
    ctx->pc = 0x1B56A8u;
    SET_GPR_U32(ctx, 31, 0x1B56B0u);
    ctx->pc = 0x1B56ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B56A8u;
    // 0x1b56ac: 0x24e75a90  addiu       $a3, $a3, 0x5A90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7C30u, 0x1B56A8u, 0x1B56B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B56B0u;
label_1b56b0:
    // 0x1b56b0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b56b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b56b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b56b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b56b8: 0x8c444244  lw          $a0, 0x4244($v0)
    ctx->pc = 0x1b56b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x504244u));
    // 0x1b56bc: 0x10830042  beq         $a0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1B56BCu;
    {
        const bool branch_taken_0x1b56bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b56bc) {
            ctx->pc = 0x1B57C8u;
            goto label_1b57c8;
        }
    }
    ctx->pc = 0x1B56C4u;
    // 0x1b56c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b56c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b56c8: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B56C8u;
    {
        const bool branch_taken_0x1b56c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b56c8) {
            ctx->pc = 0x1B56F4u;
            goto label_1b56f4;
        }
    }
    ctx->pc = 0x1B56D0u;
    // 0x1b56d0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b56d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b56d4: 0x3c07001b  lui         $a3, 0x1B
    ctx->pc = 0x1b56d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)27 << 16));
    // 0x1b56d8: 0x90444228  lbu         $a0, 0x4228($v0)
    ctx->pc = 0x1b56d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x504228u));
    // 0x1b56dc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b56dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b56e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b56e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b56e4: 0xc06df0c  jal         func_1B7C30
    ctx->pc = 0x1B56E4u;
    SET_GPR_U32(ctx, 31, 0x1B56ECu);
    ctx->pc = 0x1B56E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B56E4u;
    // 0x1b56e8: 0x24e75a40  addiu       $a3, $a3, 0x5A40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7C30u, 0x1B56E4u, 0x1B56ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B56ECu;
label_1b56ec:
    // 0x1b56ec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1B56ECu;
    {
        const bool branch_taken_0x1b56ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b56ec) {
            ctx->pc = 0x1B572Cu;
            goto label_1b572c;
        }
    }
    ctx->pc = 0x1B56F4u;
label_1b56f4:
    // 0x1b56f4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b56f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b56f8: 0x3c07001b  lui         $a3, 0x1B
    ctx->pc = 0x1b56f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)27 << 16));
    // 0x1b56fc: 0x90444228  lbu         $a0, 0x4228($v0)
    ctx->pc = 0x1b56fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x504228u));
    // 0x1b5700: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b5700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b5704: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b5704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5708: 0xc06df0c  jal         func_1B7C30
    ctx->pc = 0x1B5708u;
    SET_GPR_U32(ctx, 31, 0x1B5710u);
    ctx->pc = 0x1B570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5708u;
    // 0x1b570c: 0x24e75a40  addiu       $a3, $a3, 0x5A40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7C30u, 0x1B5708u, 0x1B5710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5710u;
label_1b5710:
    // 0x1b5710: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b5714: 0x3c07001b  lui         $a3, 0x1B
    ctx->pc = 0x1b5714u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)27 << 16));
    // 0x1b5718: 0x90444228  lbu         $a0, 0x4228($v0)
    ctx->pc = 0x1b5718u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x504228u));
    // 0x1b571c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1b571cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1b5720: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b5720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5724: 0xc06df0c  jal         func_1B7C30
    ctx->pc = 0x1B5724u;
    SET_GPR_U32(ctx, 31, 0x1B572Cu);
    ctx->pc = 0x1B5728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5724u;
    // 0x1b5728: 0x24e75a40  addiu       $a3, $a3, 0x5A40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7C30u, 0x1B5724u, 0x1B572Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B572Cu;
label_1b572c:
    // 0x1b572c: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b572cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b5730: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b5730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b5734: 0x3c06001b  lui         $a2, 0x1B
    ctx->pc = 0x1b5734u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27 << 16));
    // 0x1b5738: 0x3c09003b  lui         $t1, 0x3B
    ctx->pc = 0x1b5738u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)59 << 16));
    // 0x1b573c: 0x248458a0  addiu       $a0, $a0, 0x58A0
    ctx->pc = 0x1b573cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22688));
    // 0x1b5740: 0x24a558c0  addiu       $a1, $a1, 0x58C0
    ctx->pc = 0x1b5740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22720));
    // 0x1b5744: 0x24c65800  addiu       $a2, $a2, 0x5800
    ctx->pc = 0x1b5744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22528));
    // 0x1b5748: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b5748u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b574c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b574cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5750: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x1B5750u;
    SET_GPR_U32(ctx, 31, 0x1B5758u);
    ctx->pc = 0x1B5754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5750u;
    // 0x1b5754: 0x25293c40  addiu       $t1, $t1, 0x3C40 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 15424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x1B5750u, 0x1B5758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5758u;
label_1b5758:
    // 0x1b5758: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b5758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b575c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b575cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5760: 0xc06dd38  jal         func_1B74E0
    ctx->pc = 0x1B5760u;
    SET_GPR_U32(ctx, 31, 0x1B5768u);
    ctx->pc = 0x1B5764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5760u;
    // 0x1b5764: 0xac624224  sw          $v0, 0x4224($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16932), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74E0u, 0x1B5760u, 0x1B5768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5768u;
label_1b5768:
    // 0x1b5768: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b576c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b576cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b5770: 0x8c424244  lw          $v0, 0x4244($v0)
    ctx->pc = 0x1b5770u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x504244u));
    // 0x1b5774: 0x2463abc8  addiu       $v1, $v1, -0x5438
    ctx->pc = 0x1b5774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945736));
    // 0x1b5778: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b5778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b577c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b577cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b5780: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x1B5780u;
    SET_GPR_U32(ctx, 31, 0x1B5788u);
    ctx->pc = 0x1B5784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5780u;
    // 0x1b5784: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x1B5780u, 0x1B5788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5788u;
label_1b5788:
    // 0x1b5788: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x1B5788u;
    {
        const bool branch_taken_0x1b5788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5788) {
            ctx->pc = 0x1B55F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b55f4;
        }
    }
    ctx->pc = 0x1B5790u;
label_1b5790:
    // 0x1b5790: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b5790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5794: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b5794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b5798: 0xc0b805c  jal         func_2E0170
    ctx->pc = 0x1B5798u;
    SET_GPR_U32(ctx, 31, 0x1B57A0u);
    ctx->pc = 0x1B579Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5798u;
    // 0x1b579c: 0x8c454240  lw          $a1, 0x4240($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E0170u, 0x1B5798u, 0x1B57A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B57A0u;
label_1b57a0:
    // 0x1b57a0: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x1B57A0u;
    {
        const bool branch_taken_0x1b57a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b57a0) {
            ctx->pc = 0x1B561Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b561c;
        }
    }
    ctx->pc = 0x1B57A8u;
label_1b57a8:
    // 0x1b57a8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b57a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b57ac: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1b57acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1b57b0: 0x8c444220  lw          $a0, 0x4220($v0)
    ctx->pc = 0x1b57b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x504220u));
    // 0x1b57b4: 0xc0b802c  jal         func_2E00B0
    ctx->pc = 0x1B57B4u;
    SET_GPR_U32(ctx, 31, 0x1B57BCu);
    ctx->pc = 0x1B57B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B57B4u;
    // 0x1b57b8: 0x24a54230  addiu       $a1, $a1, 0x4230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E00B0u, 0x1B57B4u, 0x1B57BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B57BCu;
label_1b57bc:
    // 0x1b57bc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b57bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b57c0: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x1B57C0u;
    {
        const bool branch_taken_0x1b57c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B57C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B57C0u;
        // 0x1b57c4: 0xa040422b  sb          $zero, 0x422B($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 16939), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b57c0) {
            ctx->pc = 0x1B562Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b562c;
        }
    }
    ctx->pc = 0x1B57C8u;
label_1b57c8:
    // 0x1b57c8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b57c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b57cc: 0x3c07001b  lui         $a3, 0x1B
    ctx->pc = 0x1b57ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)27 << 16));
    // 0x1b57d0: 0x90444228  lbu         $a0, 0x4228($v0)
    ctx->pc = 0x1b57d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x504228u));
    // 0x1b57d4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1b57d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1b57d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b57d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b57dc: 0xc06df0c  jal         func_1B7C30
    ctx->pc = 0x1B57DCu;
    SET_GPR_U32(ctx, 31, 0x1B57E4u);
    ctx->pc = 0x1B57E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B57DCu;
    // 0x1b57e0: 0x24e75a40  addiu       $a3, $a3, 0x5A40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 23104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7C30u, 0x1B57DCu, 0x1B57E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B57E4u;
label_1b57e4:
    // 0x1b57e4: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1B57E4u;
    {
        const bool branch_taken_0x1b57e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b57e4) {
            ctx->pc = 0x1B572Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b572c;
        }
    }
    ctx->pc = 0x1B57ECu;
label_1b57ec:
    // 0x1b57ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b57ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b57f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b57f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b57f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b57f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b57f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B57F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B57FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B57F8u;
        // 0x1b57fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B57F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5800u;
}

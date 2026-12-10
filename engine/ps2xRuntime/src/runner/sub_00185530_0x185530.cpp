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

// Function: sub_00185530
// Address: 0x185530 - 0x1856a0
void sub_00185530_0x185530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185530_0x185530");
#endif

    switch (ctx->pc) {
        case 0x18558cu: goto label_18558c;
        case 0x1855a4u: goto label_1855a4;
        case 0x1855b8u: goto label_1855b8;
        case 0x1855ccu: goto label_1855cc;
        case 0x1855e0u: goto label_1855e0;
        case 0x1855f4u: goto label_1855f4;
        case 0x185610u: goto label_185610;
        case 0x185624u: goto label_185624;
        case 0x185638u: goto label_185638;
        case 0x18564cu: goto label_18564c;
        case 0x185660u: goto label_185660;
        case 0x185674u: goto label_185674;
        default: break;
    }

    ctx->pc = 0x185530u;

    // 0x185530: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x185530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x185534: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x185534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x185538: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x185538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18553c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x18553cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x185540: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x185540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x185544: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x185544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x185548: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x185548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18554c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18554cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x185550: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x185550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185554: 0xa040fb98  sb          $zero, -0x468($v0)
    ctx->pc = 0x185554u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFB98u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB98u, _value); } while (0);
    // 0x185558: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x185558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18555c: 0xa060fb99  sb          $zero, -0x467($v1)
    ctx->pc = 0x18555cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFB99u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB99u, _value); } while (0);
    // 0x185560: 0xa044fb9c  sb          $a0, -0x464($v0)
    ctx->pc = 0x185560u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFB9Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB9Cu, _value); } while (0);
    // 0x185564: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x185564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x185568: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x185568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18556c: 0xa060fb9a  sb          $zero, -0x466($v1)
    ctx->pc = 0x18556cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFB9Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB9Au, _value); } while (0);
    // 0x185570: 0xa044fb9d  sb          $a0, -0x463($v0)
    ctx->pc = 0x185570u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFB9Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB9Du, _value); } while (0);
    // 0x185574: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x185574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x185578: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x185578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18557c: 0xa060fb9b  sb          $zero, -0x465($v1)
    ctx->pc = 0x18557cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFB9Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB9Bu, _value); } while (0);
    // 0x185580: 0xa044fb9e  sb          $a0, -0x462($v0)
    ctx->pc = 0x185580u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFB9Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB9Eu, _value); } while (0);
    // 0x185584: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x185584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x185588: 0xa044fb9f  sb          $a0, -0x461($v0)
    ctx->pc = 0x185588u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFB9Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FFB9Fu, _value); } while (0);
label_18558c:
    // 0x18558c: 0x26302774  addiu       $s0, $s1, 0x2774
    ctx->pc = 0x18558cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 10100));
    // 0x185590: 0x26272928  addiu       $a3, $s1, 0x2928
    ctx->pc = 0x185590u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 10536));
    // 0x185594: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x185594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x185598: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x185598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18559c: 0xc05f360  jal         func_17CD80
    ctx->pc = 0x18559Cu;
    SET_GPR_U32(ctx, 31, 0x1855A4u);
    ctx->pc = 0x1855A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18559Cu;
    // 0x1855a0: 0x24062905  addiu       $a2, $zero, 0x2905 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10501));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD80u, 0x18559Cu, 0x1855A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1855A4u;
label_1855a4:
    // 0x1855a4: 0x2627292c  addiu       $a3, $s1, 0x292C
    ctx->pc = 0x1855a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 10540));
    // 0x1855a8: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1855a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1855ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1855acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1855b0: 0xc05f360  jal         func_17CD80
    ctx->pc = 0x1855B0u;
    SET_GPR_U32(ctx, 31, 0x1855B8u);
    ctx->pc = 0x1855B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1855B0u;
    // 0x1855b4: 0x24062905  addiu       $a2, $zero, 0x2905 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10501));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD80u, 0x1855B0u, 0x1855B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1855B8u;
label_1855b8:
    // 0x1855b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1855b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1855bc: 0x2627292e  addiu       $a3, $s1, 0x292E
    ctx->pc = 0x1855bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 10542));
    // 0x1855c0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1855c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1855c4: 0xc05f360  jal         func_17CD80
    ctx->pc = 0x1855C4u;
    SET_GPR_U32(ctx, 31, 0x1855CCu);
    ctx->pc = 0x1855C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1855C4u;
    // 0x1855c8: 0x24062905  addiu       $a2, $zero, 0x2905 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10501));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD80u, 0x1855C4u, 0x1855CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1855CCu;
label_1855cc:
    // 0x1855cc: 0x26252776  addiu       $a1, $s1, 0x2776
    ctx->pc = 0x1855ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 10102));
    // 0x1855d0: 0x2627292a  addiu       $a3, $s1, 0x292A
    ctx->pc = 0x1855d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 10538));
    // 0x1855d4: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1855d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1855d8: 0xc05f360  jal         func_17CD80
    ctx->pc = 0x1855D8u;
    SET_GPR_U32(ctx, 31, 0x1855E0u);
    ctx->pc = 0x1855DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1855D8u;
    // 0x1855dc: 0x24062905  addiu       $a2, $zero, 0x2905 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10501));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD80u, 0x1855D8u, 0x1855E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1855E0u;
label_1855e0:
    // 0x1855e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1855e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1855e4: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1855e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1855e8: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1855E8u;
    {
        const bool branch_taken_0x1855e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1855e8) {
            ctx->pc = 0x18558Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18558c;
        }
    }
    ctx->pc = 0x1855F0u;
    // 0x1855f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1855f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1855f4:
    // 0x1855f4: 0x26302779  addiu       $s0, $s1, 0x2779
    ctx->pc = 0x1855f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 10105));
    // 0x1855f8: 0x26322930  addiu       $s2, $s1, 0x2930
    ctx->pc = 0x1855f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 10544));
    // 0x1855fc: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1855fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x185600: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x185600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185604: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x185604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185608: 0xc05f360  jal         func_17CD80
    ctx->pc = 0x185608u;
    SET_GPR_U32(ctx, 31, 0x185610u);
    ctx->pc = 0x18560Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185608u;
    // 0x18560c: 0x24072929  addiu       $a3, $zero, 0x2929 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10537));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD80u, 0x185608u, 0x185610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185610u;
label_185610:
    // 0x185610: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x185610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x185614: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x185614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185618: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x185618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18561c: 0xc05f360  jal         func_17CD80
    ctx->pc = 0x18561Cu;
    SET_GPR_U32(ctx, 31, 0x185624u);
    ctx->pc = 0x185620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18561Cu;
    // 0x185620: 0x2407292d  addiu       $a3, $zero, 0x292D (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10541));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD80u, 0x18561Cu, 0x185624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185624u;
label_185624:
    // 0x185624: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x185624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x185628: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x185628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18562c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18562cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185630: 0xc05f360  jal         func_17CD80
    ctx->pc = 0x185630u;
    SET_GPR_U32(ctx, 31, 0x185638u);
    ctx->pc = 0x185634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185630u;
    // 0x185634: 0x2407292f  addiu       $a3, $zero, 0x292F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10543));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD80u, 0x185630u, 0x185638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185638u;
label_185638:
    // 0x185638: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x185638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18563c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18563cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185640: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x185640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x185644: 0xc05f360  jal         func_17CD80
    ctx->pc = 0x185644u;
    SET_GPR_U32(ctx, 31, 0x18564Cu);
    ctx->pc = 0x185648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185644u;
    // 0x185648: 0x2407292b  addiu       $a3, $zero, 0x292B (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10539));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD80u, 0x185644u, 0x18564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18564Cu;
label_18564c:
    // 0x18564c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x18564cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x185650: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x185650u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x185654: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x185654u;
    {
        const bool branch_taken_0x185654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x185654) {
            ctx->pc = 0x1855F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1855f4;
        }
    }
    ctx->pc = 0x18565Cu;
    // 0x18565c: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x18565cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_185660:
    // 0x185660: 0x24062904  addiu       $a2, $zero, 0x2904
    ctx->pc = 0x185660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10500));
    // 0x185664: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x185664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185668: 0x24052778  addiu       $a1, $zero, 0x2778
    ctx->pc = 0x185668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10104));
    // 0x18566c: 0xc05f360  jal         func_17CD80
    ctx->pc = 0x18566Cu;
    SET_GPR_U32(ctx, 31, 0x185674u);
    ctx->pc = 0x185670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18566Cu;
    // 0x185670: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CD80u, 0x18566Cu, 0x185674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185674u;
label_185674:
    // 0x185674: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x185674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x185678: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x185678u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x18567c: 0x1420fff8  bnez        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18567Cu;
    {
        const bool branch_taken_0x18567c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18567c) {
            ctx->pc = 0x185660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185660;
        }
    }
    ctx->pc = 0x185684u;
    // 0x185684: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x185684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x185688: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x185688u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18568c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18568cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185690: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x185690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185694: 0x3e00008  jr          $ra
    ctx->pc = 0x185694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185694u;
        // 0x185698: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18569Cu;
    // 0x18569c: 0x0  nop
    ctx->pc = 0x18569cu;
    // NOP
    ctx->pc = 0x1856a0u;
}

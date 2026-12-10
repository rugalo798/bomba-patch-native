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

// Function: sub_00140270
// Address: 0x140270 - 0x1404a0
void sub_00140270_0x140270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140270_0x140270");
#endif

    switch (ctx->pc) {
        case 0x140294u: goto label_140294;
        case 0x1402a4u: goto label_1402a4;
        case 0x1402bcu: goto label_1402bc;
        case 0x1402d4u: goto label_1402d4;
        case 0x140424u: goto label_140424;
        case 0x14042cu: goto label_14042c;
        case 0x140470u: goto label_140470;
        case 0x140484u: goto label_140484;
        default: break;
    }

    ctx->pc = 0x140270u;

    // 0x140270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x140270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x140274: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x140274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x140278: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x140278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14027c: 0x24840a00  addiu       $a0, $a0, 0xA00
    ctx->pc = 0x14027cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2560));
    // 0x140280: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x140280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x140284: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x140284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140288: 0x24062100  addiu       $a2, $zero, 0x2100
    ctx->pc = 0x140288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8448));
    // 0x14028c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x14028Cu;
    SET_GPR_U32(ctx, 31, 0x140294u);
    ctx->pc = 0x140290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14028Cu;
    // 0x140290: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x14028Cu, 0x140294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140294u;
label_140294:
    // 0x140294: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x140294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x140298: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x140298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14029c: 0xc049900  jal         func_126400
    ctx->pc = 0x14029Cu;
    SET_GPR_U32(ctx, 31, 0x1402A4u);
    ctx->pc = 0x1402A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14029Cu;
    // 0x1402a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126400u, 0x14029Cu, 0x1402A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1402A4u;
label_1402a4:
    // 0x1402a4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1402a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1402a8: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1402a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1402ac: 0xac622abc  sw          $v0, 0x2ABC($v1)
    ctx->pc = 0x1402acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4E2ABCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E2ABCu, _value); } while (0);
    // 0x1402b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1402b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1402b4: 0xc049900  jal         func_126400
    ctx->pc = 0x1402B4u;
    SET_GPR_U32(ctx, 31, 0x1402BCu);
    ctx->pc = 0x1402B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1402B4u;
    // 0x1402b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126400u, 0x1402B4u, 0x1402BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1402BCu;
label_1402bc:
    // 0x1402bc: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1402bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1402c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1402c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1402c4: 0xac622ac0  sw          $v0, 0x2AC0($v1)
    ctx->pc = 0x1402c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4E2AC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E2AC0u, _value); } while (0);
    // 0x1402c8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1402c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1402cc: 0x24420a00  addiu       $v0, $v0, 0xA00
    ctx->pc = 0x1402ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2560));
    // 0x1402d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1402d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1402d4:
    // 0x1402d4: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x1402d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1402d8: 0x24830002  addiu       $v1, $a0, 0x2
    ctx->pc = 0x1402d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1402dc: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1402dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1402e0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1402e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1402e4: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1402e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1402e8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1402e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1402ec: 0x24a61000  addiu       $a2, $a1, 0x1000
    ctx->pc = 0x1402ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
    // 0x1402f0: 0x24651000  addiu       $a1, $v1, 0x1000
    ctx->pc = 0x1402f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4096));
    // 0x1402f4: 0xac461000  sw          $a2, 0x1000($v0)
    ctx->pc = 0x1402f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4096), GPR_U32(ctx, 6));
    // 0x1402f8: 0x24830003  addiu       $v1, $a0, 0x3
    ctx->pc = 0x1402f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x1402fc: 0xac451010  sw          $a1, 0x1010($v0)
    ctx->pc = 0x1402fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4112), GPR_U32(ctx, 5));
    // 0x140300: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x140300u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x140304: 0x2032821  addu        $a1, $s0, $v1
    ctx->pc = 0x140304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x140308: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x140308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x14030c: 0x24a51000  addiu       $a1, $a1, 0x1000
    ctx->pc = 0x14030cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
    // 0x140310: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x140310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x140314: 0xac451020  sw          $a1, 0x1020($v0)
    ctx->pc = 0x140314u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4128), GPR_U32(ctx, 5));
    // 0x140318: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x140318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14031c: 0x24651000  addiu       $a1, $v1, 0x1000
    ctx->pc = 0x14031cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4096));
    // 0x140320: 0x24830005  addiu       $v1, $a0, 0x5
    ctx->pc = 0x140320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x140324: 0xac451030  sw          $a1, 0x1030($v0)
    ctx->pc = 0x140324u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4144), GPR_U32(ctx, 5));
    // 0x140328: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x140328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x14032c: 0x2032821  addu        $a1, $s0, $v1
    ctx->pc = 0x14032cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x140330: 0x24830006  addiu       $v1, $a0, 0x6
    ctx->pc = 0x140330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x140334: 0x24a51000  addiu       $a1, $a1, 0x1000
    ctx->pc = 0x140334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
    // 0x140338: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x140338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x14033c: 0xac451040  sw          $a1, 0x1040($v0)
    ctx->pc = 0x14033cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4160), GPR_U32(ctx, 5));
    // 0x140340: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x140340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x140344: 0x24651000  addiu       $a1, $v1, 0x1000
    ctx->pc = 0x140344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4096));
    // 0x140348: 0x24830007  addiu       $v1, $a0, 0x7
    ctx->pc = 0x140348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x14034c: 0xac451050  sw          $a1, 0x1050($v0)
    ctx->pc = 0x14034cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4176), GPR_U32(ctx, 5));
    // 0x140350: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x140350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x140354: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x140354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x140358: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x140358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14035c: 0x43100  sll         $a2, $a0, 4
    ctx->pc = 0x14035cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x140360: 0x24631000  addiu       $v1, $v1, 0x1000
    ctx->pc = 0x140360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4096));
    // 0x140364: 0xac431060  sw          $v1, 0x1060($v0)
    ctx->pc = 0x140364u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4192), GPR_U32(ctx, 3));
    // 0x140368: 0x2061821  addu        $v1, $s0, $a2
    ctx->pc = 0x140368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x14036c: 0x24651000  addiu       $a1, $v1, 0x1000
    ctx->pc = 0x14036cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4096));
    // 0x140370: 0xac451070  sw          $a1, 0x1070($v0)
    ctx->pc = 0x140370u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4208), GPR_U32(ctx, 5));
    // 0x140374: 0x288300f7  slti        $v1, $a0, 0xF7
    ctx->pc = 0x140374u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)247) ? 1 : 0);
    // 0x140378: 0x1460ffd6  bnez        $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x140378u;
    {
        const bool branch_taken_0x140378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140378u;
        // 0x14037c: 0x24420080  addiu       $v0, $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140378) {
            ctx->pc = 0x1402D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1402d4;
        }
    }
    ctx->pc = 0x140380u;
    // 0x140380: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x140380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x140384: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x140384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x140388: 0x24631a00  addiu       $v1, $v1, 0x1A00
    ctx->pc = 0x140388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6656));
    // 0x14038c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x14038cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x140390: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x140390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x140394: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x140394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140398: 0x2053021  addu        $a2, $s0, $a1
    ctx->pc = 0x140398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x14039c: 0x24850002  addiu       $a1, $a0, 0x2
    ctx->pc = 0x14039cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1403a0: 0x24c61000  addiu       $a2, $a2, 0x1000
    ctx->pc = 0x1403a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4096));
    // 0x1403a4: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1403a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1403a8: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x1403a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x1403ac: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1403acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1403b0: 0x24a61000  addiu       $a2, $a1, 0x1000
    ctx->pc = 0x1403b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
    // 0x1403b4: 0x24850003  addiu       $a1, $a0, 0x3
    ctx->pc = 0x1403b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x1403b8: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x1403b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 6));
    // 0x1403bc: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1403bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1403c0: 0x2053021  addu        $a2, $s0, $a1
    ctx->pc = 0x1403c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1403c4: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x1403c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1403c8: 0x24c61000  addiu       $a2, $a2, 0x1000
    ctx->pc = 0x1403c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4096));
    // 0x1403cc: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1403ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1403d0: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x1403d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
    // 0x1403d4: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1403d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1403d8: 0x24a61000  addiu       $a2, $a1, 0x1000
    ctx->pc = 0x1403d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
    // 0x1403dc: 0x24850005  addiu       $a1, $a0, 0x5
    ctx->pc = 0x1403dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x1403e0: 0xac460030  sw          $a2, 0x30($v0)
    ctx->pc = 0x1403e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 6));
    // 0x1403e4: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1403e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1403e8: 0x2053021  addu        $a2, $s0, $a1
    ctx->pc = 0x1403e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1403ec: 0x24850006  addiu       $a1, $a0, 0x6
    ctx->pc = 0x1403ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x1403f0: 0x24c61000  addiu       $a2, $a2, 0x1000
    ctx->pc = 0x1403f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4096));
    // 0x1403f4: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1403f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1403f8: 0x24840007  addiu       $a0, $a0, 0x7
    ctx->pc = 0x1403f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x1403fc: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1403fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x140400: 0xac460040  sw          $a2, 0x40($v0)
    ctx->pc = 0x140400u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 6));
    // 0x140404: 0x24a51000  addiu       $a1, $a1, 0x1000
    ctx->pc = 0x140404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
    // 0x140408: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x140408u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x14040c: 0xac450050  sw          $a1, 0x50($v0)
    ctx->pc = 0x14040cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 5));
    // 0x140410: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x140410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x140414: 0x24a51000  addiu       $a1, $a1, 0x1000
    ctx->pc = 0x140414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
    // 0x140418: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x140418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x14041c: 0xac450060  sw          $a1, 0x60($v0)
    ctx->pc = 0x14041cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 96), GPR_U32(ctx, 5));
    // 0x140420: 0xac832aa8  sw          $v1, 0x2AA8($a0)
    ctx->pc = 0x140420u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4E2AA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E2AA8u, _value); } while (0);
label_140424:
    // 0x140424: 0xc0407be  jal         func_101EF8
    ctx->pc = 0x140424u;
    SET_GPR_U32(ctx, 31, 0x14042Cu);
    ctx->pc = 0x140428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140424u;
    // 0x140428: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101EF8u, 0x140424u, 0x14042Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14042Cu;
label_14042c:
    // 0x14042c: 0xae022008  sw          $v0, 0x2008($s0)
    ctx->pc = 0x14042cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8200), GPR_U32(ctx, 2));
    // 0x140430: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x140430u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x140434: 0x2a22000a  slti        $v0, $s1, 0xA
    ctx->pc = 0x140434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x140438: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x140438u;
    {
        const bool branch_taken_0x140438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140438u;
        // 0x14043c: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140438) {
            ctx->pc = 0x140424u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140424;
        }
    }
    ctx->pc = 0x140440u;
    // 0x140440: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140444: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x140444u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x140448: 0x24422a78  addiu       $v0, $v0, 0x2A78
    ctx->pc = 0x140448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10872));
    // 0x14044c: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x14044cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x140450: 0x248405a0  addiu       $a0, $a0, 0x5A0
    ctx->pc = 0x140450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1440));
    // 0x140454: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x140454u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4E2AA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E2AA0u, _value); } while (0);
    // 0x140458: 0x24a50a00  addiu       $a1, $a1, 0xA00
    ctx->pc = 0x140458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2560));
    // 0x14045c: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x14045cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4E2AA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E2AA4u, _value); } while (0);
    // 0x140460: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x140460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x140464: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x140464u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x140468: 0xc0498e4  jal         func_126390
    ctx->pc = 0x140468u;
    SET_GPR_U32(ctx, 31, 0x140470u);
    ctx->pc = 0x14046Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140468u;
    // 0x14046c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126390u, 0x140468u, 0x140470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140470u;
label_140470:
    // 0x140470: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x140470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x140474: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x140474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140478: 0xac622aac  sw          $v0, 0x2AAC($v1)
    ctx->pc = 0x140478u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4E2AACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E2AACu, _value); } while (0);
    // 0x14047c: 0xc0498d8  jal         func_126360
    ctx->pc = 0x14047Cu;
    SET_GPR_U32(ctx, 31, 0x140484u);
    ctx->pc = 0x140480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14047Cu;
    // 0x140480: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126360u, 0x14047Cu, 0x140484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140484u;
label_140484:
    // 0x140484: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x140484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x140488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x140488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14048c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14048cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140490: 0x3e00008  jr          $ra
    ctx->pc = 0x140490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140490u;
        // 0x140494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140498u;
    // 0x140498: 0x0  nop
    ctx->pc = 0x140498u;
    // NOP
    // 0x14049c: 0x0  nop
    ctx->pc = 0x14049cu;
    // NOP
    ctx->pc = 0x1404a0u;
}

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

// Function: sub_003434E0
// Address: 0x3434e0 - 0x3439e0
void sub_003434E0_0x3434e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003434E0_0x3434e0");
#endif

    switch (ctx->pc) {
        case 0x34351cu: goto label_34351c;
        case 0x34354cu: goto label_34354c;
        case 0x343560u: goto label_343560;
        case 0x343574u: goto label_343574;
        case 0x34357cu: goto label_34357c;
        case 0x343588u: goto label_343588;
        case 0x343594u: goto label_343594;
        case 0x34359cu: goto label_34359c;
        case 0x3435b0u: goto label_3435b0;
        case 0x3435c0u: goto label_3435c0;
        case 0x3435ccu: goto label_3435cc;
        case 0x3435d8u: goto label_3435d8;
        case 0x3435e0u: goto label_3435e0;
        case 0x3435e8u: goto label_3435e8;
        case 0x3435fcu: goto label_3435fc;
        case 0x34360cu: goto label_34360c;
        case 0x343614u: goto label_343614;
        case 0x343628u: goto label_343628;
        case 0x343644u: goto label_343644;
        case 0x343658u: goto label_343658;
        case 0x343664u: goto label_343664;
        case 0x343674u: goto label_343674;
        case 0x343690u: goto label_343690;
        case 0x34369cu: goto label_34369c;
        case 0x3436a8u: goto label_3436a8;
        case 0x3436bcu: goto label_3436bc;
        case 0x3436ccu: goto label_3436cc;
        case 0x3436d4u: goto label_3436d4;
        case 0x3436dcu: goto label_3436dc;
        case 0x3436e4u: goto label_3436e4;
        case 0x3436ecu: goto label_3436ec;
        case 0x3436f8u: goto label_3436f8;
        case 0x34370cu: goto label_34370c;
        case 0x34371cu: goto label_34371c;
        case 0x343724u: goto label_343724;
        case 0x343770u: goto label_343770;
        case 0x34377cu: goto label_34377c;
        case 0x343784u: goto label_343784;
        case 0x34378cu: goto label_34378c;
        case 0x3437a0u: goto label_3437a0;
        case 0x3437c0u: goto label_3437c0;
        case 0x3437d0u: goto label_3437d0;
        case 0x3437dcu: goto label_3437dc;
        case 0x3437f0u: goto label_3437f0;
        case 0x34381cu: goto label_34381c;
        case 0x34382cu: goto label_34382c;
        case 0x34383cu: goto label_34383c;
        case 0x343844u: goto label_343844;
        case 0x343858u: goto label_343858;
        case 0x343864u: goto label_343864;
        case 0x343874u: goto label_343874;
        case 0x34387cu: goto label_34387c;
        case 0x34388cu: goto label_34388c;
        case 0x343894u: goto label_343894;
        case 0x3438a0u: goto label_3438a0;
        case 0x3438b4u: goto label_3438b4;
        case 0x3438d4u: goto label_3438d4;
        case 0x3438dcu: goto label_3438dc;
        case 0x3438f0u: goto label_3438f0;
        case 0x34390cu: goto label_34390c;
        case 0x343920u: goto label_343920;
        case 0x34392cu: goto label_34392c;
        case 0x34393cu: goto label_34393c;
        case 0x343944u: goto label_343944;
        case 0x34394cu: goto label_34394c;
        case 0x34395cu: goto label_34395c;
        case 0x343960u: goto label_343960;
        case 0x34396cu: goto label_34396c;
        case 0x343980u: goto label_343980;
        case 0x3439a0u: goto label_3439a0;
        case 0x3439a8u: goto label_3439a8;
        case 0x3439b0u: goto label_3439b0;
        case 0x3439c0u: goto label_3439c0;
        default: break;
    }

    ctx->pc = 0x3434e0u;

    // 0x3434e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3434e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3434e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3434e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3434e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3434e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3434ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3434ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3434f0: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x3434f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x3434f4: 0x2c410014  sltiu       $at, $v0, 0x14
    ctx->pc = 0x3434f4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x3434f8: 0x10200110  beqz        $at, . + 4 + (0x110 << 2)
    ctx->pc = 0x3434F8u;
    {
        const bool branch_taken_0x3434f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3434FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3434F8u;
        // 0x3434fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3434f8) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x343500u;
    // 0x343500: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x343500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x343504: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x343504u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x343508: 0x24637680  addiu       $v1, $v1, 0x7680
    ctx->pc = 0x343508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30336));
    // 0x34350c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34350cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x343510: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x343510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x343514: 0x400008  jr          $v0
    ctx->pc = 0x343514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x34351Cu: goto label_34351c;
            case 0x343558u: goto label_343558;
            case 0x3435A8u: goto label_3435a8;
            case 0x3435F4u: goto label_3435f4;
            case 0x343620u: goto label_343620;
            case 0x34363Cu: goto label_34363c;
            case 0x343650u: goto label_343650;
            case 0x34366Cu: goto label_34366c;
            case 0x343688u: goto label_343688;
            case 0x3436B4u: goto label_3436b4;
            case 0x343704u: goto label_343704;
            case 0x343798u: goto label_343798;
            case 0x3437B4u: goto label_3437b4;
            case 0x3437E8u: goto label_3437e8;
            case 0x34383Cu: goto label_34383c;
            case 0x343874u: goto label_343874;
            case 0x3438ACu: goto label_3438ac;
            case 0x3438CCu: goto label_3438cc;
            case 0x3438E8u: goto label_3438e8;
            case 0x343904u: goto label_343904;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343514u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x34351Cu;
label_34351c:
    // 0x34351c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x34351cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343520: 0xa380a208  sb          $zero, -0x5DF8($gp)
    ctx->pc = 0x343520u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943240), (uint8_t)GPR_U32(ctx, 0));
    // 0x343524: 0xa040192d  sb          $zero, 0x192D($v0)
    ctx->pc = 0x343524u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57192Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57192Du, _value); } while (0);
    // 0x343528: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x34352c: 0xa380a20c  sb          $zero, -0x5DF4($gp)
    ctx->pc = 0x34352cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943244), (uint8_t)GPR_U32(ctx, 0));
    // 0x343530: 0xa040192e  sb          $zero, 0x192E($v0)
    ctx->pc = 0x343530u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57192Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57192Eu, _value); } while (0);
    // 0x343534: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343538: 0xa780a210  sh          $zero, -0x5DF0($gp)
    ctx->pc = 0x343538u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294943248), (uint16_t)GPR_U32(ctx, 0));
    // 0x34353c: 0xac401814  sw          $zero, 0x1814($v0)
    ctx->pc = 0x34353cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571814u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571814u, _value); } while (0);
    // 0x343540: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x343540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x343544: 0xc0ae324  jal         func_2B8C90
    ctx->pc = 0x343544u;
    SET_GPR_U32(ctx, 31, 0x34354Cu);
    ctx->pc = 0x343548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343544u;
    // 0x343548: 0xa04017b5  sb          $zero, 0x17B5($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6069), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8C90u, 0x343544u, 0x34354Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34354Cu;
label_34354c:
    // 0x34354c: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x34354cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343550: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343554: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343554u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343558:
    // 0x343558: 0xc0d0cdc  jal         func_343370
    ctx->pc = 0x343558u;
    SET_GPR_U32(ctx, 31, 0x343560u);
    ctx->pc = 0x343370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343370u, 0x343558u, 0x343560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343560u;
label_343560:
    // 0x343560: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x343560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x343564: 0x104000f5  beqz        $v0, . + 4 + (0xF5 << 2)
    ctx->pc = 0x343564u;
    {
        const bool branch_taken_0x343564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343564) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x34356Cu;
    // 0x34356c: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x34356Cu;
    SET_GPR_U32(ctx, 31, 0x343574u);
    ctx->pc = 0x343570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34356Cu;
    // 0x343570: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x34356Cu, 0x343574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343574u;
label_343574:
    // 0x343574: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x343574u;
    SET_GPR_U32(ctx, 31, 0x34357Cu);
    ctx->pc = 0x343578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343574u;
    // 0x343578: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x343574u, 0x34357Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34357Cu;
label_34357c:
    // 0x34357c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x34357cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x343580: 0xc0ae2d8  jal         func_2B8B60
    ctx->pc = 0x343580u;
    SET_GPR_U32(ctx, 31, 0x343588u);
    ctx->pc = 0x343584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343580u;
    // 0x343584: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8B60u, 0x343580u, 0x343588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343588u;
label_343588:
    // 0x343588: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x343588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34358c: 0xc0ae2d8  jal         func_2B8B60
    ctx->pc = 0x34358Cu;
    SET_GPR_U32(ctx, 31, 0x343594u);
    ctx->pc = 0x343590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34358Cu;
    // 0x343590: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8B60u, 0x34358Cu, 0x343594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343594u;
label_343594:
    // 0x343594: 0xc0b86a4  jal         func_2E1A90
    ctx->pc = 0x343594u;
    SET_GPR_U32(ctx, 31, 0x34359Cu);
    ctx->pc = 0x2E1A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E1A90u, 0x343594u, 0x34359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34359Cu;
label_34359c:
    // 0x34359c: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x34359cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x3435a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3435a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3435a4: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x3435a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_3435a8:
    // 0x3435a8: 0xc0b86b0  jal         func_2E1AC0
    ctx->pc = 0x3435A8u;
    SET_GPR_U32(ctx, 31, 0x3435B0u);
    ctx->pc = 0x3435ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3435A8u;
    // 0x3435ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E1AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E1AC0u, 0x3435A8u, 0x3435B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3435B0u;
label_3435b0:
    // 0x3435b0: 0x104000e2  beqz        $v0, . + 4 + (0xE2 << 2)
    ctx->pc = 0x3435B0u;
    {
        const bool branch_taken_0x3435b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3435b0) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x3435B8u;
    // 0x3435b8: 0xc05f780  jal         func_17DE00
    ctx->pc = 0x3435B8u;
    SET_GPR_U32(ctx, 31, 0x3435C0u);
    ctx->pc = 0x3435BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3435B8u;
    // 0x3435bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE00u, 0x3435B8u, 0x3435C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3435C0u;
label_3435c0:
    // 0x3435c0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x3435c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3435c4: 0xc0ae2d8  jal         func_2B8B60
    ctx->pc = 0x3435C4u;
    SET_GPR_U32(ctx, 31, 0x3435CCu);
    ctx->pc = 0x3435C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3435C4u;
    // 0x3435c8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8B60u, 0x3435C4u, 0x3435CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3435CCu;
label_3435cc:
    // 0x3435cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3435ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3435d0: 0xc0ae2d8  jal         func_2B8B60
    ctx->pc = 0x3435D0u;
    SET_GPR_U32(ctx, 31, 0x3435D8u);
    ctx->pc = 0x3435D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3435D0u;
    // 0x3435d4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8B60u, 0x3435D0u, 0x3435D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3435D8u;
label_3435d8:
    // 0x3435d8: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x3435D8u;
    SET_GPR_U32(ctx, 31, 0x3435E0u);
    ctx->pc = 0x3435DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3435D8u;
    // 0x3435dc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x3435D8u, 0x3435E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3435E0u;
label_3435e0:
    // 0x3435e0: 0xc08104c  jal         func_204130
    ctx->pc = 0x3435E0u;
    SET_GPR_U32(ctx, 31, 0x3435E8u);
    ctx->pc = 0x204130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204130u, 0x3435E0u, 0x3435E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3435E8u;
label_3435e8:
    // 0x3435e8: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x3435e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x3435ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3435ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3435f0: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x3435f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_3435f4:
    // 0x3435f4: 0xc08101c  jal         func_204070
    ctx->pc = 0x3435F4u;
    SET_GPR_U32(ctx, 31, 0x3435FCu);
    ctx->pc = 0x204070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204070u, 0x3435F4u, 0x3435FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3435FCu;
label_3435fc:
    // 0x3435fc: 0x104000cf  beqz        $v0, . + 4 + (0xCF << 2)
    ctx->pc = 0x3435FCu;
    {
        const bool branch_taken_0x3435fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3435fc) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x343604u;
    // 0x343604: 0xc09f37c  jal         func_27CDF0
    ctx->pc = 0x343604u;
    SET_GPR_U32(ctx, 31, 0x34360Cu);
    ctx->pc = 0x27CDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27CDF0u, 0x343604u, 0x34360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34360Cu;
label_34360c:
    // 0x34360c: 0xc080e78  jal         func_2039E0
    ctx->pc = 0x34360Cu;
    SET_GPR_U32(ctx, 31, 0x343614u);
    ctx->pc = 0x2039E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2039E0u, 0x34360Cu, 0x343614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343614u;
label_343614:
    // 0x343614: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343614u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343618: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x34361c: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x34361cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343620:
    // 0x343620: 0xc080df0  jal         func_2037C0
    ctx->pc = 0x343620u;
    SET_GPR_U32(ctx, 31, 0x343628u);
    ctx->pc = 0x2037C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2037C0u, 0x343620u, 0x343628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343628u;
label_343628:
    // 0x343628: 0x104000c4  beqz        $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x343628u;
    {
        const bool branch_taken_0x343628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343628) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x343630u;
    // 0x343630: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343630u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343634: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343638: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343638u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_34363c:
    // 0x34363c: 0xc081000  jal         func_204000
    ctx->pc = 0x34363Cu;
    SET_GPR_U32(ctx, 31, 0x343644u);
    ctx->pc = 0x204000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204000u, 0x34363Cu, 0x343644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343644u;
label_343644:
    // 0x343644: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343644u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343648: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x34364c: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x34364cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343650:
    // 0x343650: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x343650u;
    SET_GPR_U32(ctx, 31, 0x343658u);
    ctx->pc = 0x343654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343650u;
    // 0x343654: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x343650u, 0x343658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343658u;
label_343658:
    // 0x343658: 0x104000ba  beqz        $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x343658u;
    {
        const bool branch_taken_0x343658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343658) {
            ctx->pc = 0x343944u;
            goto label_343944;
        }
    }
    ctx->pc = 0x343660u;
    // 0x343660: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343660u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
label_343664:
    // 0x343664: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343668: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343668u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_34366c:
    // 0x34366c: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x34366Cu;
    SET_GPR_U32(ctx, 31, 0x343674u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x34366Cu, 0x343674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343674u;
label_343674:
    // 0x343674: 0x104000b1  beqz        $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x343674u;
    {
        const bool branch_taken_0x343674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343674) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x34367Cu;
    // 0x34367c: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x34367cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343680: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343684: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343684u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343688:
    // 0x343688: 0xc07be1c  jal         func_1EF870
    ctx->pc = 0x343688u;
    SET_GPR_U32(ctx, 31, 0x343690u);
    ctx->pc = 0x1EF870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF870u, 0x343688u, 0x343690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343690u;
label_343690:
    // 0x343690: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x343690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x343694: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x343694u;
    SET_GPR_U32(ctx, 31, 0x34369Cu);
    ctx->pc = 0x343698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343694u;
    // 0x343698: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x343694u, 0x34369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34369Cu;
label_34369c:
    // 0x34369c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34369cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3436a0: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x3436A0u;
    SET_GPR_U32(ctx, 31, 0x3436A8u);
    ctx->pc = 0x3436A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3436A0u;
    // 0x3436a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x3436A0u, 0x3436A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3436A8u;
label_3436a8:
    // 0x3436a8: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x3436a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x3436ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3436acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3436b0: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x3436b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_3436b4:
    // 0x3436b4: 0xc07ca2c  jal         func_1F28B0
    ctx->pc = 0x3436B4u;
    SET_GPR_U32(ctx, 31, 0x3436BCu);
    ctx->pc = 0x1F28B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F28B0u, 0x3436B4u, 0x3436BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3436BCu;
label_3436bc:
    // 0x3436bc: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x3436BCu;
    {
        const bool branch_taken_0x3436bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3436bc) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x3436C4u;
    // 0x3436c4: 0xc09f1a8  jal         func_27C6A0
    ctx->pc = 0x3436C4u;
    SET_GPR_U32(ctx, 31, 0x3436CCu);
    ctx->pc = 0x27C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C6A0u, 0x3436C4u, 0x3436CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3436CCu;
label_3436cc:
    // 0x3436cc: 0xc069a58  jal         func_1A6960
    ctx->pc = 0x3436CCu;
    SET_GPR_U32(ctx, 31, 0x3436D4u);
    ctx->pc = 0x1A6960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6960u, 0x3436CCu, 0x3436D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3436D4u;
label_3436d4:
    // 0x3436d4: 0xc069e48  jal         func_1A7920
    ctx->pc = 0x3436D4u;
    SET_GPR_U32(ctx, 31, 0x3436DCu);
    ctx->pc = 0x1A7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7920u, 0x3436D4u, 0x3436DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3436DCu;
label_3436dc:
    // 0x3436dc: 0xc060560  jal         func_181580
    ctx->pc = 0x3436DCu;
    SET_GPR_U32(ctx, 31, 0x3436E4u);
    ctx->pc = 0x181580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181580u, 0x3436DCu, 0x3436E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3436E4u;
label_3436e4:
    // 0x3436e4: 0xc060550  jal         func_181540
    ctx->pc = 0x3436E4u;
    SET_GPR_U32(ctx, 31, 0x3436ECu);
    ctx->pc = 0x181540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181540u, 0x3436E4u, 0x3436ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3436ECu;
label_3436ec:
    // 0x3436ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3436ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3436f0: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x3436F0u;
    SET_GPR_U32(ctx, 31, 0x3436F8u);
    ctx->pc = 0x3436F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3436F0u;
    // 0x3436f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x3436F0u, 0x3436F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3436F8u;
label_3436f8:
    // 0x3436f8: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x3436f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x3436fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3436fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343700: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343700u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343704:
    // 0x343704: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x343704u;
    SET_GPR_U32(ctx, 31, 0x34370Cu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x343704u, 0x34370Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34370Cu;
label_34370c:
    // 0x34370c: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x34370Cu;
    {
        const bool branch_taken_0x34370c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34370c) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x343714u;
    // 0x343714: 0xc07bdd0  jal         func_1EF740
    ctx->pc = 0x343714u;
    SET_GPR_U32(ctx, 31, 0x34371Cu);
    ctx->pc = 0x1EF740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF740u, 0x343714u, 0x34371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34371Cu;
label_34371c:
    // 0x34371c: 0xc2e4248  jal         func_B90920
    ctx->pc = 0x34371Cu;
    SET_GPR_U32(ctx, 31, 0x343724u);
    ctx->pc = 0xB90920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB90920u, 0x34371Cu, 0x343724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343724u;
label_343724:
    // 0x343724: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x343724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x343728: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x343728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x34372c: 0xc463ae50  lwc1        $f3, -0x51B0($v1)
    ctx->pc = 0x34372cu;
    { uint32_t bits = FAST_READ32(0x39AE50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x343730: 0xc442ae54  lwc1        $f2, -0x51AC($v0)
    ctx->pc = 0x343730u;
    { uint32_t bits = FAST_READ32(0x39AE54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x343734: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x343734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x343738: 0xc461ae58  lwc1        $f1, -0x51A8($v1)
    ctx->pc = 0x343738u;
    { uint32_t bits = FAST_READ32(0x39AE58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x34373c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x34373cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x343740: 0xc440ae5c  lwc1        $f0, -0x51A4($v0)
    ctx->pc = 0x343740u;
    { uint32_t bits = FAST_READ32(0x39AE5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x343744: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x343744u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x343748: 0xe7a20034  swc1        $f2, 0x34($sp)
    ctx->pc = 0x343748u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x34374c: 0x9383a1f8  lbu         $v1, -0x5E08($gp)
    ctx->pc = 0x34374cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943224)));
    // 0x343750: 0xe7a10038  swc1        $f1, 0x38($sp)
    ctx->pc = 0x343750u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x343754: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x343754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x343758: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x343758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x34375c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34375cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x343760: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x343760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x343764: 0x8c440030  lw          $a0, 0x30($v0)
    ctx->pc = 0x343764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x343768: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x343768u;
    SET_GPR_U32(ctx, 31, 0x343770u);
    ctx->pc = 0x34376Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343768u;
    // 0x34376c: 0xaf84a214  sw          $a0, -0x5DEC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943252), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x343768u, 0x343770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343770u;
label_343770:
    // 0x343770: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x343770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x343774: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x343774u;
    SET_GPR_U32(ctx, 31, 0x34377Cu);
    ctx->pc = 0x343778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343774u;
    // 0x343778: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x343774u, 0x34377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34377Cu;
label_34377c:
    // 0x34377c: 0xc0b0cb4  jal         func_2C32D0
    ctx->pc = 0x34377Cu;
    SET_GPR_U32(ctx, 31, 0x343784u);
    ctx->pc = 0x343780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34377Cu;
    // 0x343780: 0x9384a1f8  lbu         $a0, -0x5E08($gp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C32D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C32D0u, 0x34377Cu, 0x343784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343784u;
label_343784:
    // 0x343784: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x343784u;
    SET_GPR_U32(ctx, 31, 0x34378Cu);
    ctx->pc = 0x343788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343784u;
    // 0x343788: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x343784u, 0x34378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34378Cu;
label_34378c:
    // 0x34378c: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x34378cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343790: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343794: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343794u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343798:
    // 0x343798: 0xc06e718  jal         func_1B9C60
    ctx->pc = 0x343798u;
    SET_GPR_U32(ctx, 31, 0x3437A0u);
    ctx->pc = 0x34379Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343798u;
    // 0x34379c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9C60u, 0x343798u, 0x3437A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3437A0u;
label_3437a0:
    // 0x3437a0: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x3437A0u;
    {
        const bool branch_taken_0x3437a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3437a0) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x3437A8u;
    // 0x3437a8: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x3437a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x3437ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3437acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3437b0: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x3437b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_3437b4:
    // 0x3437b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3437b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3437b8: 0xc07bc10  jal         func_1EF040
    ctx->pc = 0x3437B8u;
    SET_GPR_U32(ctx, 31, 0x3437C0u);
    ctx->pc = 0x3437BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3437B8u;
    // 0x3437bc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF040u, 0x3437B8u, 0x3437C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3437C0u;
label_3437c0:
    // 0x3437c0: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x3437C0u;
    {
        const bool branch_taken_0x3437c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3437c0) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x3437C8u;
    // 0x3437c8: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x3437C8u;
    SET_GPR_U32(ctx, 31, 0x3437D0u);
    ctx->pc = 0x3437CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3437C8u;
    // 0x3437cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x3437C8u, 0x3437D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3437D0u;
label_3437d0:
    // 0x3437d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3437d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3437d4: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x3437D4u;
    SET_GPR_U32(ctx, 31, 0x3437DCu);
    ctx->pc = 0x3437D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3437D4u;
    // 0x3437d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x3437D4u, 0x3437DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3437DCu;
label_3437dc:
    // 0x3437dc: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x3437dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x3437e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3437e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3437e4: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x3437e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_3437e8:
    // 0x3437e8: 0xc315e04  jal         func_C57810
    ctx->pc = 0x3437E8u;
    SET_GPR_U32(ctx, 31, 0x3437F0u);
    ctx->pc = 0xC57810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC57810u, 0x3437E8u, 0x3437F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3437F0u;
label_3437f0:
    // 0x3437f0: 0x5440006d  bnel        $v0, $zero, . + 4 + (0x6D << 2)
    ctx->pc = 0x3437F0u;
    {
        const bool branch_taken_0x3437f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3437f0) {
            ctx->pc = 0x3437F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3437F0u;
            // 0x3437f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3439A8u;
            goto label_3439a8;
        }
    }
    ctx->pc = 0x3437F8u;
    // 0x3437f8: 0x9383a1f4  lbu         $v1, -0x5E0C($gp)
    ctx->pc = 0x3437f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943220)));
    // 0x3437fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3437fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x343800: 0x14620056  bne         $v1, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x343800u;
    {
        const bool branch_taken_0x343800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x343800) {
            ctx->pc = 0x34395Cu;
            goto label_34395c;
        }
    }
    ctx->pc = 0x343808u;
    // 0x343808: 0x9383a058  lbu         $v1, -0x5FA8($gp)
    ctx->pc = 0x343808u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942808)));
    // 0x34380c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34380cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x343810: 0x14620052  bne         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x343810u;
    {
        const bool branch_taken_0x343810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x343810) {
            ctx->pc = 0x34395Cu;
            goto label_34395c;
        }
    }
    ctx->pc = 0x343818u;
    // 0x343818: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x343818u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34381c:
    // 0x34381c: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x34381Cu;
    {
        const bool branch_taken_0x34381c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34381c) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x343824u;
    // 0x343824: 0xc0b0cb0  jal         func_2C32C0
    ctx->pc = 0x343824u;
    SET_GPR_U32(ctx, 31, 0x34382Cu);
    ctx->pc = 0x2C32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C32C0u, 0x343824u, 0x34382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34382Cu;
label_34382c:
    // 0x34382c: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x34382cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343830: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343834: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x343834u;
    {
        const bool branch_taken_0x343834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343834u;
        // 0x343838: 0xa382a204  sb          $v0, -0x5DFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343834) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x34383Cu;
label_34383c:
    // 0x34383c: 0xc315e04  jal         func_C57810
    ctx->pc = 0x34383Cu;
    SET_GPR_U32(ctx, 31, 0x343844u);
    ctx->pc = 0xC57810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC57810u, 0x34383Cu, 0x343844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343844u;
label_343844:
    // 0x343844: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x343844u;
    {
        const bool branch_taken_0x343844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x343844) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x34384Cu;
    // 0x34384c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34384cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x343850: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x343850u;
    SET_GPR_U32(ctx, 31, 0x343858u);
    ctx->pc = 0x343854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343850u;
    // 0x343854: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x343850u, 0x343858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343858u;
label_343858:
    // 0x343858: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x343858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34385c: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x34385Cu;
    SET_GPR_U32(ctx, 31, 0x343864u);
    ctx->pc = 0x343860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34385Cu;
    // 0x343860: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x34385Cu, 0x343864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343864u;
label_343864:
    // 0x343864: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x343864u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x343868: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x34386c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x34386Cu;
    {
        const bool branch_taken_0x34386c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34386Cu;
        // 0x343870: 0xa382a204  sb          $v0, -0x5DFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34386c) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x343874u;
label_343874:
    // 0x343874: 0xc07cad4  jal         func_1F2B50
    ctx->pc = 0x343874u;
    SET_GPR_U32(ctx, 31, 0x34387Cu);
    ctx->pc = 0x1F2B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2B50u, 0x343874u, 0x34387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34387Cu;
label_34387c:
    // 0x34387c: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x34387Cu;
    {
        const bool branch_taken_0x34387c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34387c) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x343884u;
    // 0x343884: 0xc0ae320  jal         func_2B8C80
    ctx->pc = 0x343884u;
    SET_GPR_U32(ctx, 31, 0x34388Cu);
    ctx->pc = 0x2B8C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8C80u, 0x343884u, 0x34388Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34388Cu;
label_34388c:
    // 0x34388c: 0xc098ef8  jal         func_263BE0
    ctx->pc = 0x34388Cu;
    SET_GPR_U32(ctx, 31, 0x343894u);
    ctx->pc = 0x343890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34388Cu;
    // 0x343890: 0x8f84a214  lw          $a0, -0x5DEC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263BE0u, 0x34388Cu, 0x343894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343894u;
label_343894:
    // 0x343894: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x343894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x343898: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x343898u;
    SET_GPR_U32(ctx, 31, 0x3438A0u);
    ctx->pc = 0x34389Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343898u;
    // 0x34389c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x343898u, 0x3438A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3438A0u;
label_3438a0:
    // 0x3438a0: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x3438a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x3438a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3438a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3438a8: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x3438a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_3438ac:
    // 0x3438ac: 0xc0d0c90  jal         func_343240
    ctx->pc = 0x3438ACu;
    SET_GPR_U32(ctx, 31, 0x3438B4u);
    ctx->pc = 0x343240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343240u, 0x3438ACu, 0x3438B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3438B4u;
label_3438b4:
    // 0x3438b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3438b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3438b8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x3438B8u;
    {
        const bool branch_taken_0x3438b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3438b8) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x3438C0u;
    // 0x3438c0: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x3438c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x3438c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3438c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3438c8: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x3438c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_3438cc:
    // 0x3438cc: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x3438CCu;
    SET_GPR_U32(ctx, 31, 0x3438D4u);
    ctx->pc = 0x3438D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3438CCu;
    // 0x3438d0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x3438CCu, 0x3438D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3438D4u;
label_3438d4:
    // 0x3438d4: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x3438D4u;
    SET_GPR_U32(ctx, 31, 0x3438DCu);
    ctx->pc = 0x3438D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3438D4u;
    // 0x3438d8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x3438D4u, 0x3438DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3438DCu;
label_3438dc:
    // 0x3438dc: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x3438dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x3438e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3438e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3438e4: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x3438e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_3438e8:
    // 0x3438e8: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x3438E8u;
    SET_GPR_U32(ctx, 31, 0x3438F0u);
    ctx->pc = 0x3438ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3438E8u;
    // 0x3438ec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x3438E8u, 0x3438F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3438F0u;
label_3438f0:
    // 0x3438f0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3438F0u;
    {
        const bool branch_taken_0x3438f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3438f0) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x3438F8u;
    // 0x3438f8: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x3438f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x3438fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3438fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343900: 0xa382a204  sb          $v0, -0x5DFC($gp)
    ctx->pc = 0x343900u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
label_343904:
    // 0x343904: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x343904u;
    SET_GPR_U32(ctx, 31, 0x34390Cu);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x343904u, 0x34390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34390Cu;
label_34390c:
    // 0x34390c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x34390Cu;
    {
        const bool branch_taken_0x34390c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34390c) {
            ctx->pc = 0x34393Cu;
            goto label_34393c;
        }
    }
    ctx->pc = 0x343914u;
    // 0x343914: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x343914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x343918: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x343918u;
    SET_GPR_U32(ctx, 31, 0x343920u);
    ctx->pc = 0x34391Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343918u;
    // 0x34391c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x343918u, 0x343920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343920u;
label_343920:
    // 0x343920: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x343920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x343924: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x343924u;
    SET_GPR_U32(ctx, 31, 0x34392Cu);
    ctx->pc = 0x343928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343924u;
    // 0x343928: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x343924u, 0x34392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34392Cu;
label_34392c:
    // 0x34392c: 0xa380a208  sb          $zero, -0x5DF8($gp)
    ctx->pc = 0x34392cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943240), (uint8_t)GPR_U32(ctx, 0));
    // 0x343930: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x343930u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x343934: 0xa380a20c  sb          $zero, -0x5DF4($gp)
    ctx->pc = 0x343934u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943244), (uint8_t)GPR_U32(ctx, 0));
    // 0x343938: 0xa380a204  sb          $zero, -0x5DFC($gp)
    ctx->pc = 0x343938u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 0));
label_34393c:
    // 0x34393c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x34393Cu;
    {
        const bool branch_taken_0x34393c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34393Cu;
        // 0x343940: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34393c) {
            ctx->pc = 0x3439C0u;
            goto label_3439c0;
        }
    }
    ctx->pc = 0x343944u;
label_343944:
    // 0x343944: 0xc0c970c  jal         func_325C30
    ctx->pc = 0x343944u;
    SET_GPR_U32(ctx, 31, 0x34394Cu);
    ctx->pc = 0x325C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325C30u, 0x343944u, 0x34394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34394Cu;
label_34394c:
    // 0x34394c: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x34394Cu;
    {
        const bool branch_taken_0x34394c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34394c) {
            ctx->pc = 0x34393Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34393c;
        }
    }
    ctx->pc = 0x343954u;
    // 0x343954: 0x1000ff43  b           . + 4 + (-0xBD << 2)
    ctx->pc = 0x343954u;
    {
        const bool branch_taken_0x343954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x343958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343954u;
        // 0x343958: 0x9382a204  lbu         $v0, -0x5DFC($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343954) {
            ctx->pc = 0x343664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_343664;
        }
    }
    ctx->pc = 0x34395Cu;
label_34395c:
    // 0x34395c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x34395cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_343960:
    // 0x343960: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x343960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343964: 0xc053e1c  jal         func_14F870
    ctx->pc = 0x343964u;
    SET_GPR_U32(ctx, 31, 0x34396Cu);
    ctx->pc = 0x343968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343964u;
    // 0x343968: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x343964u, 0x34396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34396Cu;
label_34396c:
    // 0x34396c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x34396Cu;
    {
        const bool branch_taken_0x34396c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34396c) {
            ctx->pc = 0x3439A0u;
            goto label_3439a0;
        }
    }
    ctx->pc = 0x343974u;
    // 0x343974: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x343974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343978: 0xc053e1c  jal         func_14F870
    ctx->pc = 0x343978u;
    SET_GPR_U32(ctx, 31, 0x343980u);
    ctx->pc = 0x34397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343978u;
    // 0x34397c: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F870u, 0x343978u, 0x343980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343980u;
label_343980:
    // 0x343980: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x343980u;
    {
        const bool branch_taken_0x343980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x343980) {
            ctx->pc = 0x3439A0u;
            goto label_3439a0;
        }
    }
    ctx->pc = 0x343988u;
    // 0x343988: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x343988u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x34398c: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x34398cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x343990: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x343990u;
    {
        const bool branch_taken_0x343990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x343990) {
            ctx->pc = 0x343960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_343960;
        }
    }
    ctx->pc = 0x343998u;
    // 0x343998: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x343998u;
    {
        const bool branch_taken_0x343998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343998u;
        // 0x34399c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x343998) {
            ctx->pc = 0x34381Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34381c;
        }
    }
    ctx->pc = 0x3439A0u;
label_3439a0:
    // 0x3439a0: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x3439A0u;
    {
        const bool branch_taken_0x3439a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3439A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3439A0u;
        // 0x3439a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3439a0) {
            ctx->pc = 0x34381Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34381c;
        }
    }
    ctx->pc = 0x3439A8u;
label_3439a8:
    // 0x3439a8: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x3439A8u;
    SET_GPR_U32(ctx, 31, 0x3439B0u);
    ctx->pc = 0x3439ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3439A8u;
    // 0x3439ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x3439A8u, 0x3439B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3439B0u;
label_3439b0:
    // 0x3439b0: 0x9382a204  lbu         $v0, -0x5DFC($gp)
    ctx->pc = 0x3439b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943236)));
    // 0x3439b4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x3439b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x3439b8: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x3439B8u;
    {
        const bool branch_taken_0x3439b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3439BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3439B8u;
        // 0x3439bc: 0xa382a204  sb          $v0, -0x5DFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943236), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3439b8) {
            ctx->pc = 0x34393Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34393c;
        }
    }
    ctx->pc = 0x3439C0u;
label_3439c0:
    // 0x3439c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3439c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3439c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3439c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3439c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3439c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3439cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3439CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3439D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3439CCu;
        // 0x3439d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3439CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3439D4u;
    // 0x3439d4: 0x0  nop
    ctx->pc = 0x3439d4u;
    // NOP
    // 0x3439d8: 0x0  nop
    ctx->pc = 0x3439d8u;
    // NOP
    // 0x3439dc: 0x0  nop
    ctx->pc = 0x3439dcu;
    // NOP
    ctx->pc = 0x3439e0u;
}

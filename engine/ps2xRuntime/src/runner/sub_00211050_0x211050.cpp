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

// Function: sub_00211050
// Address: 0x211050 - 0x211890
void sub_00211050_0x211050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00211050_0x211050");
#endif

    switch (ctx->pc) {
        case 0x211088u: goto label_211088;
        case 0x2110a8u: goto label_2110a8;
        case 0x2110b0u: goto label_2110b0;
        case 0x2110b4u: goto label_2110b4;
        case 0x211104u: goto label_211104;
        case 0x21111cu: goto label_21111c;
        case 0x211124u: goto label_211124;
        case 0x21112cu: goto label_21112c;
        case 0x211150u: goto label_211150;
        case 0x21115cu: goto label_21115c;
        case 0x21116cu: goto label_21116c;
        case 0x211184u: goto label_211184;
        case 0x21119cu: goto label_21119c;
        case 0x2111acu: goto label_2111ac;
        case 0x2111c0u: goto label_2111c0;
        case 0x2111fcu: goto label_2111fc;
        case 0x21120cu: goto label_21120c;
        case 0x211254u: goto label_211254;
        case 0x21129cu: goto label_21129c;
        case 0x2112b4u: goto label_2112b4;
        case 0x2112d4u: goto label_2112d4;
        case 0x2112e8u: goto label_2112e8;
        case 0x21130cu: goto label_21130c;
        case 0x211314u: goto label_211314;
        case 0x21131cu: goto label_21131c;
        case 0x211334u: goto label_211334;
        case 0x211344u: goto label_211344;
        case 0x211380u: goto label_211380;
        case 0x2113a8u: goto label_2113a8;
        case 0x2113bcu: goto label_2113bc;
        case 0x2113c4u: goto label_2113c4;
        case 0x2113ccu: goto label_2113cc;
        case 0x2113e8u: goto label_2113e8;
        case 0x211410u: goto label_211410;
        case 0x211438u: goto label_211438;
        case 0x211454u: goto label_211454;
        case 0x211480u: goto label_211480;
        case 0x211560u: goto label_211560;
        case 0x211570u: goto label_211570;
        case 0x21157cu: goto label_21157c;
        case 0x211588u: goto label_211588;
        case 0x2115b0u: goto label_2115b0;
        case 0x2115c0u: goto label_2115c0;
        case 0x2115e0u: goto label_2115e0;
        case 0x211600u: goto label_211600;
        case 0x21163cu: goto label_21163c;
        case 0x211694u: goto label_211694;
        case 0x2116acu: goto label_2116ac;
        case 0x2116ccu: goto label_2116cc;
        case 0x2116e0u: goto label_2116e0;
        case 0x211718u: goto label_211718;
        case 0x211768u: goto label_211768;
        case 0x211790u: goto label_211790;
        case 0x2117b4u: goto label_2117b4;
        case 0x2117ccu: goto label_2117cc;
        case 0x2117dcu: goto label_2117dc;
        case 0x211818u: goto label_211818;
        case 0x211820u: goto label_211820;
        case 0x211834u: goto label_211834;
        case 0x21183cu: goto label_21183c;
        case 0x211844u: goto label_211844;
        case 0x21184cu: goto label_21184c;
        case 0x2114d0u: goto label_2114d0;
        case 0x2115a0u: goto label_2115a0;
        default: break;
    }

    ctx->pc = 0x211050u;

    // 0x211050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x211050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x211054: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x211054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x211058: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x211058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21105c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21105cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x211060: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x211060u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211064: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x211064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x211068: 0x8c900084  lw          $s0, 0x84($a0)
    ctx->pc = 0x211068u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x21106c: 0x8c8500b8  lw          $a1, 0xB8($a0)
    ctx->pc = 0x21106cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x211070: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x211070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x211074: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x211074u;
    {
        const bool branch_taken_0x211074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211074u;
        // 0x211078: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211074) {
            ctx->pc = 0x21112Cu;
            goto label_21112c;
        }
    }
    ctx->pc = 0x21107Cu;
    // 0x21107c: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x21107cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x211080: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x211080u;
    {
        const bool branch_taken_0x211080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211080u;
        // 0x211084: 0x622021  addu        $a0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211080) {
            ctx->pc = 0x21112Cu;
            goto label_21112c;
        }
    }
    ctx->pc = 0x211088u;
label_211088:
    // 0x211088: 0x84a3000c  lh          $v1, 0xC($a1)
    ctx->pc = 0x211088u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x21108c: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x21108cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294949140)));
    // 0x211090: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x211090u;
    {
        const bool branch_taken_0x211090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x211090) {
            ctx->pc = 0x2110B0u;
            goto label_2110b0;
        }
    }
    ctx->pc = 0x211098u;
    // 0x211098: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x211098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x21109c: 0x8c42b910  lw          $v0, -0x46F0($v0)
    ctx->pc = 0x21109cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38B910u));
    // 0x2110a0: 0x441002b  bgez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2110A0u;
    {
        const bool branch_taken_0x2110a0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2110a0) {
            ctx->pc = 0x211150u;
            goto label_211150;
        }
    }
    ctx->pc = 0x2110A8u;
label_2110a8:
    // 0x2110a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2110A8u;
    {
        const bool branch_taken_0x2110a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2110ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2110A8u;
        // 0x2110ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2110a8) {
            ctx->pc = 0x2110B4u;
            goto label_2110b4;
        }
    }
    ctx->pc = 0x2110B0u;
label_2110b0:
    // 0x2110b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2110b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2110b4:
    // 0x2110b4: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2110B4u;
    {
        const bool branch_taken_0x2110b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2110b4) {
            ctx->pc = 0x21116Cu;
            goto label_21116c;
        }
    }
    ctx->pc = 0x2110BCu;
    // 0x2110bc: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x2110bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x2110c0: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x2110c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x2110c4: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x2110c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x2110c8: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2110C8u;
    {
        const bool branch_taken_0x2110c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2110c8) {
            ctx->pc = 0x21116Cu;
            goto label_21116c;
        }
    }
    ctx->pc = 0x2110D0u;
    // 0x2110d0: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2110d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2110d4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2110d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2110d8: 0x8c84b910  lw          $a0, -0x46F0($a0)
    ctx->pc = 0x2110d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x38B910u));
    // 0x2110dc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2110dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2110e0: 0xac407c28  sw          $zero, 0x7C28($v0)
    ctx->pc = 0x2110e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x2110e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2110e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2110e8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2110e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2110ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2110ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2110f0: 0xac407c30  sw          $zero, 0x7C30($v0)
    ctx->pc = 0x2110f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x2110f4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2110f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2110f8: 0xac407c34  sw          $zero, 0x7C34($v0)
    ctx->pc = 0x2110f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x2110fc: 0xc04567e  jal         func_1159F8
    ctx->pc = 0x2110FCu;
    SET_GPR_U32(ctx, 31, 0x211104u);
    ctx->pc = 0x211100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2110FCu;
    // 0x211100: 0xac647c2c  sw          $a0, 0x7C2C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 31788), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1159F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1159F8u, 0x2110FCu, 0x211104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211104u;
label_211104:
    // 0x211104: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x211104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x211108: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21110c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21110Cu;
    {
        const bool branch_taken_0x21110c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21110Cu;
        // 0x211110: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21110c) {
            ctx->pc = 0x21111Cu;
            goto label_21111c;
        }
    }
    ctx->pc = 0x211114u;
    // 0x211114: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x211114u;
    {
        const bool branch_taken_0x211114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211114) {
            ctx->pc = 0x211124u;
            goto label_211124;
        }
    }
    ctx->pc = 0x21111Cu;
label_21111c:
    // 0x21111c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x21111cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x211120: 0x2404ff81  addiu       $a0, $zero, -0x7F
    ctx->pc = 0x211120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
label_211124:
    // 0x211124: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x211124u;
    {
        const bool branch_taken_0x211124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211124u;
        // 0x211128: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211124) {
            ctx->pc = 0x2111ACu;
            goto label_2111ac;
        }
    }
    ctx->pc = 0x21112Cu;
label_21112c:
    // 0x21112c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21112cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211130: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x211130u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x211134: 0x84437c5e  lh          $v1, 0x7C5E($v0)
    ctx->pc = 0x211134u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x517C5Eu));
    // 0x211138: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x211138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x21113c: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x21113cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B916u));
    // 0x211140: 0x1462ffdb  bne         $v1, $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x211140u;
    {
        const bool branch_taken_0x211140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x211144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211140u;
        // 0x211144: 0x24a57c50  addiu       $a1, $a1, 0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211140) {
            ctx->pc = 0x2110B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2110b0;
        }
    }
    ctx->pc = 0x211148u;
    // 0x211148: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x211148u;
    {
        const bool branch_taken_0x211148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211148u;
        // 0x21114c: 0x3c020039  lui         $v0, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211148) {
            ctx->pc = 0x211088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211088;
        }
    }
    ctx->pc = 0x211150u;
label_211150:
    // 0x211150: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x211150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x211154: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x211154u;
    SET_GPR_U32(ctx, 31, 0x21115Cu);
    ctx->pc = 0x211158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211154u;
    // 0x211158: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x211154u, 0x21115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21115Cu;
label_21115c:
    // 0x21115c: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x21115Cu;
    {
        const bool branch_taken_0x21115c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21115c) {
            ctx->pc = 0x2110A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2110a8;
        }
    }
    ctx->pc = 0x211164u;
    // 0x211164: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x211164u;
    {
        const bool branch_taken_0x211164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211164u;
        // 0x211168: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211164) {
            ctx->pc = 0x2110B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2110b4;
        }
    }
    ctx->pc = 0x21116Cu;
label_21116c:
    // 0x21116c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x21116cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x211170: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211174: 0xac607c28  sw          $zero, 0x7C28($v1)
    ctx->pc = 0x211174u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x211178: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x211178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21117c: 0xc04564e  jal         func_115938
    ctx->pc = 0x21117Cu;
    SET_GPR_U32(ctx, 31, 0x211184u);
    ctx->pc = 0x211180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21117Cu;
    // 0x211180: 0xac507c2c  sw          $s0, 0x7C2C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 31788), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115938u, 0x21117Cu, 0x211184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211184u;
label_211184:
    // 0x211184: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x211184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x211188: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21118c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21118Cu;
    {
        const bool branch_taken_0x21118c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21118Cu;
        // 0x211190: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21118c) {
            ctx->pc = 0x21119Cu;
            goto label_21119c;
        }
    }
    ctx->pc = 0x211194u;
    // 0x211194: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x211194u;
    {
        const bool branch_taken_0x211194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211194) {
            ctx->pc = 0x2111A4u;
            goto label_2111a4;
        }
    }
    ctx->pc = 0x21119Cu;
label_21119c:
    // 0x21119c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x21119cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x2111a0: 0x2404ff81  addiu       $a0, $zero, -0x7F
    ctx->pc = 0x2111a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
label_2111a4:
    // 0x2111a4: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2111A4u;
    {
        const bool branch_taken_0x2111a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2111a4) {
            ctx->pc = 0x211124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211124;
        }
    }
    ctx->pc = 0x2111ACu;
label_2111ac:
    // 0x2111ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2111acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2111b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2111b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2111b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2111b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2111b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2111B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2111BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2111B8u;
        // 0x2111bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2111B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2111C0u;
label_2111c0:
    // 0x2111c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2111c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2111c4: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x2111c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2111c8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2111c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2111cc: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x2111ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2111d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2111d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2111d4: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x2111d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2111d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2111d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2111dc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2111dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2111e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2111e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2111e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2111e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2111e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2111e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2111ec: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2111ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2111f0: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x2111f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x2111f4: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x2111F4u;
    SET_GPR_U32(ctx, 31, 0x2111FCu);
    ctx->pc = 0x2111F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2111F4u;
    // 0x2111f8: 0x26100320  addiu       $s0, $s0, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x2111F4u, 0x2111FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2111FCu;
label_2111fc:
    // 0x2111fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2111fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211200: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x211200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x211204: 0x12420013  beq         $s2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x211204u;
    {
        const bool branch_taken_0x211204 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x211204) {
            ctx->pc = 0x211254u;
            goto label_211254;
        }
    }
    ctx->pc = 0x21120Cu;
label_21120c:
    // 0x21120c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21120cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211210: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x211210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211214: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x211214u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x211218: 0x144300a2  bne         $v0, $v1, . + 4 + (0xA2 << 2)
    ctx->pc = 0x211218u;
    {
        const bool branch_taken_0x211218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211218) {
            ctx->pc = 0x2114A4u;
            goto label_2114a4;
        }
    }
    ctx->pc = 0x211220u;
    // 0x211220: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211224: 0x2403ff86  addiu       $v1, $zero, -0x7A
    ctx->pc = 0x211224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967174));
    // 0x211228: 0x8c447564  lw          $a0, 0x7564($v0)
    ctx->pc = 0x211228u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517564u));
    // 0x21122c: 0x10830082  beq         $a0, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x21122Cu;
    {
        const bool branch_taken_0x21122c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21122c) {
            ctx->pc = 0x211438u;
            goto label_211438;
        }
    }
    ctx->pc = 0x211234u;
    // 0x211234: 0x2402ff85  addiu       $v0, $zero, -0x7B
    ctx->pc = 0x211234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967173));
    // 0x211238: 0x1082007f  beq         $a0, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x211238u;
    {
        const bool branch_taken_0x211238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x211238) {
            ctx->pc = 0x211438u;
            goto label_211438;
        }
    }
    ctx->pc = 0x211240u;
    // 0x211240: 0x2402ff8a  addiu       $v0, $zero, -0x76
    ctx->pc = 0x211240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967178));
    // 0x211244: 0x14820097  bne         $a0, $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x211244u;
    {
        const bool branch_taken_0x211244 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x211244) {
            ctx->pc = 0x2114A4u;
            goto label_2114a4;
        }
    }
    ctx->pc = 0x21124Cu;
    // 0x21124c: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x21124Cu;
    {
        const bool branch_taken_0x21124c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21124Cu;
        // 0x211250: 0x8e6600a8  lw          $a2, 0xA8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21124c) {
            ctx->pc = 0x21143Cu;
            goto label_21143c;
        }
    }
    ctx->pc = 0x211254u;
label_211254:
    // 0x211254: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211258: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x211258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x21125c: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x21125cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x211260: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x211260u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211264: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x211264u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x211268: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x211268u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x21126c: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x21126cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x211270: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x211270u;
    {
        const bool branch_taken_0x211270 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x211274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211270u;
        // 0x211274: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211270) {
            ctx->pc = 0x211280u;
            goto label_211280;
        }
    }
    ctx->pc = 0x211278u;
    // 0x211278: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21127c: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x21127cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_211280:
    // 0x211280: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211288: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x211288u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x21128c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x21128Cu;
    {
        const bool branch_taken_0x21128c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21128Cu;
        // 0x211290: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21128c) {
            ctx->pc = 0x21131Cu;
            goto label_21131c;
        }
    }
    ctx->pc = 0x211294u;
    // 0x211294: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x211294u;
    {
        const bool branch_taken_0x211294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211294u;
        // 0x211298: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211294) {
            ctx->pc = 0x21131Cu;
            goto label_21131c;
        }
    }
    ctx->pc = 0x21129Cu;
label_21129c:
    // 0x21129c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x21129cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2112a0: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2112A0u;
    {
        const bool branch_taken_0x2112a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2112a0) {
            ctx->pc = 0x2112E8u;
            goto label_2112e8;
        }
    }
    ctx->pc = 0x2112A8u;
    // 0x2112a8: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x2112a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2112ac: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2112ACu;
    {
        const bool branch_taken_0x2112ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2112B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2112ACu;
        // 0x2112b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2112ac) {
            ctx->pc = 0x2112E8u;
            goto label_2112e8;
        }
    }
    ctx->pc = 0x2112B4u;
label_2112b4:
    // 0x2112b4: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x2112b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x2112b8: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2112B8u;
    {
        const bool branch_taken_0x2112b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2112b8) {
            ctx->pc = 0x2112D4u;
            goto label_2112d4;
        }
    }
    ctx->pc = 0x2112C0u;
    // 0x2112c0: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x2112c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2112c4: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2112C4u;
    {
        const bool branch_taken_0x2112c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2112c4) {
            ctx->pc = 0x2112D4u;
            goto label_2112d4;
        }
    }
    ctx->pc = 0x2112CCu;
    // 0x2112cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2112CCu;
    {
        const bool branch_taken_0x2112cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2112D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2112CCu;
        // 0x2112d0: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2112cc) {
            ctx->pc = 0x2112E8u;
            goto label_2112e8;
        }
    }
    ctx->pc = 0x2112D4u;
label_2112d4:
    // 0x2112d4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2112d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2112d8: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x2112d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2112dc: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2112DCu;
    {
        const bool branch_taken_0x2112dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2112E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2112DCu;
        // 0x2112e0: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2112dc) {
            ctx->pc = 0x2112B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2112b4;
        }
    }
    ctx->pc = 0x2112E4u;
    // 0x2112e4: 0x0  nop
    ctx->pc = 0x2112e4u;
    // NOP
label_2112e8:
    // 0x2112e8: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x2112e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2112ec: 0x4a00011  bltz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2112ECu;
    {
        const bool branch_taken_0x2112ec = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x2112F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2112ECu;
        // 0x2112f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2112ec) {
            ctx->pc = 0x211334u;
            goto label_211334;
        }
    }
    ctx->pc = 0x2112F4u;
    // 0x2112f4: 0x8e6200c4  lw          $v0, 0xC4($s3)
    ctx->pc = 0x2112f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 196)));
    // 0x2112f8: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2112F8u;
    {
        const bool branch_taken_0x2112f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2112f8) {
            ctx->pc = 0x21130Cu;
            goto label_21130c;
        }
    }
    ctx->pc = 0x211300u;
    // 0x211300: 0x8e6200bc  lw          $v0, 0xBC($s3)
    ctx->pc = 0x211300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 188)));
    // 0x211304: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x211304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x211308: 0xae6200bc  sw          $v0, 0xBC($s3)
    ctx->pc = 0x211308u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 188), GPR_U32(ctx, 2));
label_21130c:
    // 0x21130c: 0x5620002f  bnel        $s1, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x21130Cu;
    {
        const bool branch_taken_0x21130c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x21130c) {
            ctx->pc = 0x211310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21130Cu;
            // 0x211310: 0xae710020  sw          $s1, 0x20($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2113CCu;
            goto label_2113cc;
        }
    }
    ctx->pc = 0x211314u;
label_211314:
    // 0x211314: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x211314u;
    {
        const bool branch_taken_0x211314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211314) {
            ctx->pc = 0x21120Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21120c;
        }
    }
    ctx->pc = 0x21131Cu;
label_21131c:
    // 0x21131c: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x21131cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x211320: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x211320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211324: 0x10a2fff0  beq         $a1, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x211324u;
    {
        const bool branch_taken_0x211324 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x211324) {
            ctx->pc = 0x2112E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2112e8;
        }
    }
    ctx->pc = 0x21132Cu;
    // 0x21132c: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x21132Cu;
    {
        const bool branch_taken_0x21132c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21132Cu;
        // 0x211330: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21132c) {
            ctx->pc = 0x21129Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21129c;
        }
    }
    ctx->pc = 0x211334u;
label_211334:
    // 0x211334: 0x18a0001c  blez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x211334u;
    {
        const bool branch_taken_0x211334 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x211338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211334u;
        // 0x211338: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211334) {
            ctx->pc = 0x2113A8u;
            goto label_2113a8;
        }
    }
    ctx->pc = 0x21133Cu;
    // 0x21133c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x21133Cu;
    {
        const bool branch_taken_0x21133c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21133Cu;
        // 0x211340: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21133c) {
            ctx->pc = 0x2113A8u;
            goto label_2113a8;
        }
    }
    ctx->pc = 0x211344u;
label_211344:
    // 0x211344: 0x21023  negu        $v0, $v0
    ctx->pc = 0x211344u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x211348: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x211348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x21134c: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x21134cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x211350: 0x2463bb00  addiu       $v1, $v1, -0x4500
    ctx->pc = 0x211350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949632));
    // 0x211354: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x211354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x211358: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x211358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x21135c: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x21135cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x211360: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x211360u;
    {
        const bool branch_taken_0x211360 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x211360) {
            ctx->pc = 0x2113BCu;
            goto label_2113bc;
        }
    }
    ctx->pc = 0x211368u;
    // 0x211368: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x211368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x21136c: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x21136Cu;
    {
        const bool branch_taken_0x21136c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x21136c) {
            ctx->pc = 0x2113BCu;
            goto label_2113bc;
        }
    }
    ctx->pc = 0x211374u;
    // 0x211374: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x211374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x211378: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x211378u;
    {
        const bool branch_taken_0x211378 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x211378) {
            ctx->pc = 0x2113BCu;
            goto label_2113bc;
        }
    }
    ctx->pc = 0x211380u;
label_211380:
    // 0x211380: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211384: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x211384u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x211388: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x211388u;
    {
        const bool branch_taken_0x211388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211388) {
            ctx->pc = 0x21130Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21130c;
        }
    }
    ctx->pc = 0x211390u;
    // 0x211390: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x211390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211394: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211398: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x211398u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x21139c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21139cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2113a0: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x2113A0u;
    {
        const bool branch_taken_0x2113a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2113A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2113A0u;
        // 0x2113a4: 0xac517564  sw          $s1, 0x7564($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30052), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2113a0) {
            ctx->pc = 0x21130Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21130c;
        }
    }
    ctx->pc = 0x2113A8u;
label_2113a8:
    // 0x2113a8: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x2113a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x2113ac: 0x1020ffe5  beqz        $at, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2113ACu;
    {
        const bool branch_taken_0x2113ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2113ac) {
            ctx->pc = 0x211344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211344;
        }
    }
    ctx->pc = 0x2113B4u;
    // 0x2113b4: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x2113B4u;
    {
        const bool branch_taken_0x2113b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2113B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2113B4u;
        // 0x2113b8: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2113b4) {
            ctx->pc = 0x211344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211344;
        }
    }
    ctx->pc = 0x2113BCu;
label_2113bc:
    // 0x2113bc: 0xc085234  jal         func_2148D0
    ctx->pc = 0x2113BCu;
    SET_GPR_U32(ctx, 31, 0x2113C4u);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x2113BCu, 0x2113C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2113C4u;
label_2113c4:
    // 0x2113c4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2113C4u;
    {
        const bool branch_taken_0x2113c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2113c4) {
            ctx->pc = 0x211380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211380;
        }
    }
    ctx->pc = 0x2113CCu;
label_2113cc:
    // 0x2113cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2113ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2113d0: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x2113d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x2113d4: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x2113d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x2113d8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2113d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2113dc: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x2113DCu;
    {
        const bool branch_taken_0x2113dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2113E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2113DCu;
        // 0x2113e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2113dc) {
            ctx->pc = 0x211408u;
            goto label_211408;
        }
    }
    ctx->pc = 0x2113E4u;
    // 0x2113e4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2113e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2113e8:
    // 0x2113e8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2113e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2113ec: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2113ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2113f0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2113f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2113f4: 0x0  nop
    ctx->pc = 0x2113f4u;
    // NOP
    // 0x2113f8: 0x0  nop
    ctx->pc = 0x2113f8u;
    // NOP
    // 0x2113fc: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2113FCu;
    {
        const bool branch_taken_0x2113fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2113fc) {
            ctx->pc = 0x2113E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2113e8;
        }
    }
    ctx->pc = 0x211404u;
    // 0x211404: 0x0  nop
    ctx->pc = 0x211404u;
    // NOP
label_211408:
    // 0x211408: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x211408u;
    {
        const bool branch_taken_0x211408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x211408) {
            ctx->pc = 0x211430u;
            goto label_211430;
        }
    }
    ctx->pc = 0x211410u;
label_211410:
    // 0x211410: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x211410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x211414: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x211414u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x211418: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x211418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x21141c: 0x0  nop
    ctx->pc = 0x21141cu;
    // NOP
    // 0x211420: 0x0  nop
    ctx->pc = 0x211420u;
    // NOP
    // 0x211424: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211424u;
    {
        const bool branch_taken_0x211424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x211424) {
            ctx->pc = 0x211410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211410;
        }
    }
    ctx->pc = 0x21142Cu;
    // 0x21142c: 0x0  nop
    ctx->pc = 0x21142cu;
    // NOP
label_211430:
    // 0x211430: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x211430u;
    {
        const bool branch_taken_0x211430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211430u;
        // 0x211434: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211430) {
            ctx->pc = 0x211314u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211314;
        }
    }
    ctx->pc = 0x211438u;
label_211438:
    // 0x211438: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x211438u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
label_21143c:
    // 0x21143c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21143cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211440: 0x8e6300ac  lw          $v1, 0xAC($s3)
    ctx->pc = 0x211440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x211444: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x211444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x211448: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x211448u;
    {
        const bool branch_taken_0x211448 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x21144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211448u;
        // 0x21144c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211448) {
            ctx->pc = 0x211470u;
            goto label_211470;
        }
    }
    ctx->pc = 0x211450u;
    // 0x211450: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x211450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_211454:
    // 0x211454: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x211454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x211458: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x211458u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x21145c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x21145cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x211460: 0x0  nop
    ctx->pc = 0x211460u;
    // NOP
    // 0x211464: 0x0  nop
    ctx->pc = 0x211464u;
    // NOP
    // 0x211468: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211468u;
    {
        const bool branch_taken_0x211468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211468) {
            ctx->pc = 0x211454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211454;
        }
    }
    ctx->pc = 0x211470u;
label_211470:
    // 0x211470: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x211470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x211474: 0x24631050  addiu       $v1, $v1, 0x1050
    ctx->pc = 0x211474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4176));
    // 0x211478: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x211478u;
    {
        const bool branch_taken_0x211478 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x211478) {
            ctx->pc = 0x2114A0u;
            goto label_2114a0;
        }
    }
    ctx->pc = 0x211480u;
label_211480:
    // 0x211480: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x211480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x211484: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x211484u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x211488: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x211488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x21148c: 0x0  nop
    ctx->pc = 0x21148cu;
    // NOP
    // 0x211490: 0x0  nop
    ctx->pc = 0x211490u;
    // NOP
    // 0x211494: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211494u;
    {
        const bool branch_taken_0x211494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211494) {
            ctx->pc = 0x211480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211480;
        }
    }
    ctx->pc = 0x21149Cu;
    // 0x21149c: 0x0  nop
    ctx->pc = 0x21149cu;
    // NOP
label_2114a0:
    // 0x2114a0: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x2114a0u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_2114a4:
    // 0x2114a4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2114a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2114a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2114a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2114ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2114acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2114b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2114b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2114b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2114b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2114b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2114b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2114bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2114BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2114C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2114BCu;
        // 0x2114c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2114BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2114C4u;
    // 0x2114c4: 0x0  nop
    ctx->pc = 0x2114c4u;
    // NOP
    // 0x2114c8: 0x0  nop
    ctx->pc = 0x2114c8u;
    // NOP
    // 0x2114cc: 0x0  nop
    ctx->pc = 0x2114ccu;
    // NOP
label_2114d0:
    // 0x2114d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2114d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2114d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2114d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2114d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2114d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2114dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2114dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2114e0: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x2114e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2114e4: 0x8c8300b8  lw          $v1, 0xB8($a0)
    ctx->pc = 0x2114e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x2114e8: 0x8f869d18  lw          $a2, -0x62E8($gp)
    ctx->pc = 0x2114e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941976)));
    // 0x2114ec: 0x8c870084  lw          $a3, 0x84($a0)
    ctx->pc = 0x2114ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x2114f0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x2114f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2114f4: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2114f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2114f8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2114f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2114fc: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x2114fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x211500: 0x8c50001c  lw          $s0, 0x1C($v0)
    ctx->pc = 0x211500u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x211504: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x211504u;
    {
        const bool branch_taken_0x211504 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x211508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211504u;
        // 0x211508: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211504) {
            ctx->pc = 0x211534u;
            goto label_211534;
        }
    }
    ctx->pc = 0x21150Cu;
    // 0x21150c: 0x8f849d14  lw          $a0, -0x62EC($gp)
    ctx->pc = 0x21150cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941972)));
    // 0x211510: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x211510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211514: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x211514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x211518: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x211518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21151c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21151cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x211520: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x211520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x211524: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x211524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x211528: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x211528u;
    {
        const bool branch_taken_0x211528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x211528) {
            ctx->pc = 0x211534u;
            goto label_211534;
        }
    }
    ctx->pc = 0x211530u;
    // 0x211530: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x211530u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_211534:
    // 0x211534: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211538: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x211538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x21153c: 0xac407c28  sw          $zero, 0x7C28($v0)
    ctx->pc = 0x21153cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x211540: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x211540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211544: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211548: 0xac677c2c  sw          $a3, 0x7C2C($v1)
    ctx->pc = 0x211548u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x21154c: 0xac457c30  sw          $a1, 0x7C30($v0)
    ctx->pc = 0x21154cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x211550: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x211550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211554: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211558: 0xc045728  jal         func_115CA0
    ctx->pc = 0x211558u;
    SET_GPR_U32(ctx, 31, 0x211560u);
    ctx->pc = 0x21155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211558u;
    // 0x21155c: 0xac507c34  sw          $s0, 0x7C34($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 31796), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115CA0u, 0x211558u, 0x211560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211560u;
label_211560:
    // 0x211560: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x211560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x211564: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211568: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x211568u;
    {
        const bool branch_taken_0x211568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211568u;
        // 0x21156c: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211568) {
            ctx->pc = 0x21157Cu;
            goto label_21157c;
        }
    }
    ctx->pc = 0x211570u;
label_211570:
    // 0x211570: 0xae3000c4  sw          $s0, 0xC4($s1)
    ctx->pc = 0x211570u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 16));
    // 0x211574: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x211574u;
    {
        const bool branch_taken_0x211574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211574u;
        // 0x211578: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211574) {
            ctx->pc = 0x211588u;
            goto label_211588;
        }
    }
    ctx->pc = 0x21157Cu;
label_21157c:
    // 0x21157c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x21157cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x211580: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x211580u;
    {
        const bool branch_taken_0x211580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211580u;
        // 0x211584: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211580) {
            ctx->pc = 0x211570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211570;
        }
    }
    ctx->pc = 0x211588u;
label_211588:
    // 0x211588: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x211588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21158c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21158cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211590: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x211590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211594: 0x3e00008  jr          $ra
    ctx->pc = 0x211594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211594u;
        // 0x211598: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21159Cu;
    // 0x21159c: 0x0  nop
    ctx->pc = 0x21159cu;
    // NOP
label_2115a0:
    // 0x2115a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2115a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2115a4: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x2115a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x2115a8: 0x8083be8  j           func_20EFA0
    ctx->pc = 0x2115A8u;
    ctx->pc = 0x2115ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2115A8u;
    // 0x2115ac: 0x24840320  addiu       $a0, $a0, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EFA0u, 0x2115A8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2115B0u;
label_2115b0:
    // 0x2115b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2115b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2115b4: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x2115b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x2115b8: 0x8083be8  j           func_20EFA0
    ctx->pc = 0x2115B8u;
    ctx->pc = 0x2115BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2115B8u;
    // 0x2115bc: 0x24840320  addiu       $a0, $a0, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EFA0u, 0x2115B8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2115C0u;
label_2115c0:
    // 0x2115c0: 0x8c820084  lw          $v0, 0x84($a0)
    ctx->pc = 0x2115c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x2115c4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2115c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2115c8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2115c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2115cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2115ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2115d0: 0xac80007c  sw          $zero, 0x7C($a0)
    ctx->pc = 0x2115d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 0));
    // 0x2115d4: 0xac8600d4  sw          $a2, 0xD4($a0)
    ctx->pc = 0x2115d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 212), GPR_U32(ctx, 6));
    // 0x2115d8: 0x8083c90  j           func_20F240
    ctx->pc = 0x2115D8u;
    ctx->pc = 0x2115DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2115D8u;
    // 0x2115dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F240u, 0x2115D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2115E0u;
label_2115e0:
    // 0x2115e0: 0x8c820084  lw          $v0, 0x84($a0)
    ctx->pc = 0x2115e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x2115e4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2115e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2115e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2115e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2115ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2115ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2115f0: 0xac80007c  sw          $zero, 0x7C($a0)
    ctx->pc = 0x2115f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 0));
    // 0x2115f4: 0xac8000d4  sw          $zero, 0xD4($a0)
    ctx->pc = 0x2115f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 212), GPR_U32(ctx, 0));
    // 0x2115f8: 0x8083c90  j           func_20F240
    ctx->pc = 0x2115F8u;
    ctx->pc = 0x2115FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2115F8u;
    // 0x2115fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F240u, 0x2115F8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x211600u;
label_211600:
    // 0x211600: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x211600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x211604: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x211604u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x211608: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x211608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x21160c: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x21160cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x211610: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x211610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x211614: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x211614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x211618: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x211618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21161c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21161cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211620: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x211620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x211624: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x211624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211628: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x211628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21162c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x21162cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211630: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x211630u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x211634: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x211634u;
    SET_GPR_U32(ctx, 31, 0x21163Cu);
    ctx->pc = 0x211638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211634u;
    // 0x211638: 0x26100320  addiu       $s0, $s0, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x211634u, 0x21163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21163Cu;
label_21163c:
    // 0x21163c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x21163cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211640: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x211640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x211644: 0x16420089  bne         $s2, $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x211644u;
    {
        const bool branch_taken_0x211644 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x211644) {
            ctx->pc = 0x21186Cu;
            goto label_21186c;
        }
    }
    ctx->pc = 0x21164Cu;
    // 0x21164c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21164cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211650: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x211650u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x211654: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x211654u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x211658: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x211658u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21165c: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x21165cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x211660: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x211660u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x211664: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x211664u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x211668: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x211668u;
    {
        const bool branch_taken_0x211668 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x21166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211668u;
        // 0x21166c: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211668) {
            ctx->pc = 0x211678u;
            goto label_211678;
        }
    }
    ctx->pc = 0x211670u;
    // 0x211670: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x211674: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x211674u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_211678:
    // 0x211678: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x211678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21167c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21167cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211680: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x211680u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x211684: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x211684u;
    {
        const bool branch_taken_0x211684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211684u;
        // 0x211688: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211684) {
            ctx->pc = 0x2117B4u;
            goto label_2117b4;
        }
    }
    ctx->pc = 0x21168Cu;
    // 0x21168c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x21168Cu;
    {
        const bool branch_taken_0x21168c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21168Cu;
        // 0x211690: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21168c) {
            ctx->pc = 0x2117B4u;
            goto label_2117b4;
        }
    }
    ctx->pc = 0x211694u;
label_211694:
    // 0x211694: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x211694u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x211698: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x211698u;
    {
        const bool branch_taken_0x211698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x211698) {
            ctx->pc = 0x2116E0u;
            goto label_2116e0;
        }
    }
    ctx->pc = 0x2116A0u;
    // 0x2116a0: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x2116a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2116a4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2116A4u;
    {
        const bool branch_taken_0x2116a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2116A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2116A4u;
        // 0x2116a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2116a4) {
            ctx->pc = 0x2116E0u;
            goto label_2116e0;
        }
    }
    ctx->pc = 0x2116ACu;
label_2116ac:
    // 0x2116ac: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x2116acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x2116b0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2116B0u;
    {
        const bool branch_taken_0x2116b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2116b0) {
            ctx->pc = 0x2116CCu;
            goto label_2116cc;
        }
    }
    ctx->pc = 0x2116B8u;
    // 0x2116b8: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x2116b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2116bc: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2116BCu;
    {
        const bool branch_taken_0x2116bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2116bc) {
            ctx->pc = 0x2116CCu;
            goto label_2116cc;
        }
    }
    ctx->pc = 0x2116C4u;
    // 0x2116c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2116C4u;
    {
        const bool branch_taken_0x2116c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2116C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2116C4u;
        // 0x2116c8: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2116c4) {
            ctx->pc = 0x2116E0u;
            goto label_2116e0;
        }
    }
    ctx->pc = 0x2116CCu;
label_2116cc:
    // 0x2116cc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2116ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2116d0: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x2116d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2116d4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2116D4u;
    {
        const bool branch_taken_0x2116d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2116D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2116D4u;
        // 0x2116d8: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2116d4) {
            ctx->pc = 0x2116ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2116ac;
        }
    }
    ctx->pc = 0x2116DCu;
    // 0x2116dc: 0x0  nop
    ctx->pc = 0x2116dcu;
    // NOP
label_2116e0:
    // 0x2116e0: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x2116e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2116e4: 0x4a00039  bltz        $a1, . + 4 + (0x39 << 2)
    ctx->pc = 0x2116E4u;
    {
        const bool branch_taken_0x2116e4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x2116E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2116E4u;
        // 0x2116e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2116e4) {
            ctx->pc = 0x2117CCu;
            goto label_2117cc;
        }
    }
    ctx->pc = 0x2116ECu;
    // 0x2116ec: 0xae650084  sw          $a1, 0x84($s3)
    ctx->pc = 0x2116ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 132), GPR_U32(ctx, 5));
    // 0x2116f0: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x2116f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x2116f4: 0x8e6500b8  lw          $a1, 0xB8($s3)
    ctx->pc = 0x2116f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
    // 0x2116f8: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x2116f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2116fc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2116FCu;
    {
        const bool branch_taken_0x2116fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2116FCu;
        // 0x211700: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2116fc) {
            ctx->pc = 0x21170Cu;
            goto label_21170c;
        }
    }
    ctx->pc = 0x211704u;
    // 0x211704: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x211704u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x211708: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x211708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_21170c:
    // 0x21170c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x21170cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x211710: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x211710u;
    SET_GPR_U32(ctx, 31, 0x211718u);
    ctx->pc = 0x211714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211710u;
    // 0x211714: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x211710u, 0x211718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211718u;
label_211718:
    // 0x211718: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x211718u;
    {
        const bool branch_taken_0x211718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211718) {
            ctx->pc = 0x211768u;
            goto label_211768;
        }
    }
    ctx->pc = 0x211720u;
    // 0x211720: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x211720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x211724: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x211724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x211728: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x211728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x21172c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21172Cu;
    {
        const bool branch_taken_0x21172c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21172c) {
            ctx->pc = 0x211768u;
            goto label_211768;
        }
    }
    ctx->pc = 0x211734u;
    // 0x211734: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x211734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x211738: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x211738u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x21173c: 0x8442b916  lh          $v0, -0x46EA($v0)
    ctx->pc = 0x21173cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B916u));
    // 0x211740: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x211740u;
    {
        const bool branch_taken_0x211740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x211740) {
            ctx->pc = 0x211768u;
            goto label_211768;
        }
    }
    ctx->pc = 0x211748u;
    // 0x211748: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x211748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x21174c: 0x8663000c  lh          $v1, 0xC($s3)
    ctx->pc = 0x21174cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x211750: 0x8442b914  lh          $v0, -0x46EC($v0)
    ctx->pc = 0x211750u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x38B914u));
    // 0x211754: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x211754u;
    {
        const bool branch_taken_0x211754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x211754) {
            ctx->pc = 0x211768u;
            goto label_211768;
        }
    }
    ctx->pc = 0x21175Cu;
    // 0x21175c: 0x8e630084  lw          $v1, 0x84($s3)
    ctx->pc = 0x21175cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 132)));
    // 0x211760: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x211760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x211764: 0xac43b910  sw          $v1, -0x46F0($v0)
    ctx->pc = 0x211764u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x38B910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x38B910u, _value); } while (0);
label_211768:
    // 0x211768: 0x12200040  beqz        $s1, . + 4 + (0x40 << 2)
    ctx->pc = 0x211768u;
    {
        const bool branch_taken_0x211768 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x211768) {
            ctx->pc = 0x21186Cu;
            goto label_21186c;
        }
    }
    ctx->pc = 0x211770u;
    // 0x211770: 0xae710020  sw          $s1, 0x20($s3)
    ctx->pc = 0x211770u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
    // 0x211774: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x211774u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211778: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x211778u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x21177c: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x21177cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x211780: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x211780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x211784: 0x1064002f  beq         $v1, $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x211784u;
    {
        const bool branch_taken_0x211784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x211788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211784u;
        // 0x211788: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211784) {
            ctx->pc = 0x211844u;
            goto label_211844;
        }
    }
    ctx->pc = 0x21178Cu;
    // 0x21178c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x21178cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_211790:
    // 0x211790: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x211790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x211794: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x211794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x211798: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x211798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x21179c: 0x0  nop
    ctx->pc = 0x21179cu;
    // NOP
    // 0x2117a0: 0x0  nop
    ctx->pc = 0x2117a0u;
    // NOP
    // 0x2117a4: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2117A4u;
    {
        const bool branch_taken_0x2117a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2117a4) {
            ctx->pc = 0x211790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211790;
        }
    }
    ctx->pc = 0x2117ACu;
    // 0x2117ac: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2117ACu;
    {
        const bool branch_taken_0x2117ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2117ac) {
            ctx->pc = 0x211844u;
            goto label_211844;
        }
    }
    ctx->pc = 0x2117B4u;
label_2117b4:
    // 0x2117b4: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x2117b4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2117b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2117b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2117bc: 0x10a2ffc8  beq         $a1, $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x2117BCu;
    {
        const bool branch_taken_0x2117bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2117bc) {
            ctx->pc = 0x2116E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2116e0;
        }
    }
    ctx->pc = 0x2117C4u;
    // 0x2117c4: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x2117C4u;
    {
        const bool branch_taken_0x2117c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2117C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2117C4u;
        // 0x2117c8: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2117c4) {
            ctx->pc = 0x211694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211694;
        }
    }
    ctx->pc = 0x2117CCu;
label_2117cc:
    // 0x2117cc: 0x18a00014  blez        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2117CCu;
    {
        const bool branch_taken_0x2117cc = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x2117D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2117CCu;
        // 0x2117d0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2117cc) {
            ctx->pc = 0x211820u;
            goto label_211820;
        }
    }
    ctx->pc = 0x2117D4u;
    // 0x2117d4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2117D4u;
    {
        const bool branch_taken_0x2117d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2117D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2117D4u;
        // 0x2117d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2117d4) {
            ctx->pc = 0x211820u;
            goto label_211820;
        }
    }
    ctx->pc = 0x2117DCu;
label_2117dc:
    // 0x2117dc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2117dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2117e0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2117e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2117e4: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x2117e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2117e8: 0x2463bad0  addiu       $v1, $v1, -0x4530
    ctx->pc = 0x2117e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949584));
    // 0x2117ec: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2117ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2117f0: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x2117f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x2117f4: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x2117f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2117f8: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2117F8u;
    {
        const bool branch_taken_0x2117f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2117f8) {
            ctx->pc = 0x211834u;
            goto label_211834;
        }
    }
    ctx->pc = 0x211800u;
    // 0x211800: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x211800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x211804: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x211804u;
    {
        const bool branch_taken_0x211804 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x211804) {
            ctx->pc = 0x211834u;
            goto label_211834;
        }
    }
    ctx->pc = 0x21180Cu;
    // 0x21180c: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x21180cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x211810: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x211810u;
    {
        const bool branch_taken_0x211810 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x211810) {
            ctx->pc = 0x211834u;
            goto label_211834;
        }
    }
    ctx->pc = 0x211818u;
label_211818:
    // 0x211818: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x211818u;
    {
        const bool branch_taken_0x211818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211818) {
            ctx->pc = 0x211768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211768;
        }
    }
    ctx->pc = 0x211820u;
label_211820:
    // 0x211820: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x211820u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x211824: 0x1020ffed  beqz        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x211824u;
    {
        const bool branch_taken_0x211824 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x211824) {
            ctx->pc = 0x2117DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2117dc;
        }
    }
    ctx->pc = 0x21182Cu;
    // 0x21182c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x21182Cu;
    {
        const bool branch_taken_0x21182c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21182Cu;
        // 0x211830: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21182c) {
            ctx->pc = 0x2117DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2117dc;
        }
    }
    ctx->pc = 0x211834u;
label_211834:
    // 0x211834: 0xc085234  jal         func_2148D0
    ctx->pc = 0x211834u;
    SET_GPR_U32(ctx, 31, 0x21183Cu);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x211834u, 0x21183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21183Cu;
label_21183c:
    // 0x21183c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x21183Cu;
    {
        const bool branch_taken_0x21183c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21183c) {
            ctx->pc = 0x211818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211818;
        }
    }
    ctx->pc = 0x211844u;
label_211844:
    // 0x211844: 0x10700008  beq         $v1, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x211844u;
    {
        const bool branch_taken_0x211844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x211844) {
            ctx->pc = 0x211868u;
            goto label_211868;
        }
    }
    ctx->pc = 0x21184Cu;
label_21184c:
    // 0x21184c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x21184cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x211850: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x211850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x211854: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x211854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x211858: 0x0  nop
    ctx->pc = 0x211858u;
    // NOP
    // 0x21185c: 0x0  nop
    ctx->pc = 0x21185cu;
    // NOP
    // 0x211860: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211860u;
    {
        const bool branch_taken_0x211860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x211860) {
            ctx->pc = 0x21184Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21184c;
        }
    }
    ctx->pc = 0x211868u;
label_211868:
    // 0x211868: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x211868u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_21186c:
    // 0x21186c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x21186cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211870: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x211870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211874: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x211874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211878: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x211878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21187c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21187cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211880: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x211880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211884: 0x3e00008  jr          $ra
    ctx->pc = 0x211884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211884u;
        // 0x211888: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21188Cu;
    // 0x21188c: 0x0  nop
    ctx->pc = 0x21188cu;
    // NOP
    ctx->pc = 0x211890u;
}

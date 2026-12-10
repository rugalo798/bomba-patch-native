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

// Function: sub_00181870
// Address: 0x181870 - 0x181ae0
void sub_00181870_0x181870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181870_0x181870");
#endif

    switch (ctx->pc) {
        case 0x181890u: goto label_181890;
        case 0x18189cu: goto label_18189c;
        case 0x1818a8u: goto label_1818a8;
        case 0x1818b4u: goto label_1818b4;
        case 0x1818c0u: goto label_1818c0;
        case 0x1818ccu: goto label_1818cc;
        case 0x1818dcu: goto label_1818dc;
        case 0x1818e8u: goto label_1818e8;
        case 0x1818f4u: goto label_1818f4;
        case 0x181900u: goto label_181900;
        case 0x18190cu: goto label_18190c;
        case 0x181918u: goto label_181918;
        case 0x181924u: goto label_181924;
        case 0x181930u: goto label_181930;
        case 0x18193cu: goto label_18193c;
        case 0x181948u: goto label_181948;
        case 0x181954u: goto label_181954;
        case 0x181960u: goto label_181960;
        case 0x1819a4u: goto label_1819a4;
        case 0x1819acu: goto label_1819ac;
        case 0x1819b4u: goto label_1819b4;
        case 0x1819bcu: goto label_1819bc;
        case 0x1819c4u: goto label_1819c4;
        case 0x1819ccu: goto label_1819cc;
        case 0x1819d4u: goto label_1819d4;
        case 0x1819dcu: goto label_1819dc;
        case 0x1819e4u: goto label_1819e4;
        case 0x1819ecu: goto label_1819ec;
        case 0x1819f4u: goto label_1819f4;
        case 0x1819fcu: goto label_1819fc;
        case 0x181a04u: goto label_181a04;
        case 0x181a0cu: goto label_181a0c;
        case 0x181a14u: goto label_181a14;
        case 0x181a1cu: goto label_181a1c;
        case 0x181a24u: goto label_181a24;
        case 0x181a2cu: goto label_181a2c;
        case 0x181a34u: goto label_181a34;
        case 0x181a3cu: goto label_181a3c;
        case 0x181a44u: goto label_181a44;
        case 0x181a4cu: goto label_181a4c;
        case 0x181a54u: goto label_181a54;
        case 0x181a5cu: goto label_181a5c;
        case 0x181a64u: goto label_181a64;
        case 0x181a6cu: goto label_181a6c;
        case 0x181a74u: goto label_181a74;
        case 0x181a7cu: goto label_181a7c;
        case 0x181a84u: goto label_181a84;
        case 0x181a8cu: goto label_181a8c;
        case 0x181a94u: goto label_181a94;
        case 0x181a9cu: goto label_181a9c;
        case 0x181aa4u: goto label_181aa4;
        case 0x181aacu: goto label_181aac;
        case 0x181ab4u: goto label_181ab4;
        case 0x181abcu: goto label_181abc;
        case 0x181ac4u: goto label_181ac4;
        default: break;
    }

    ctx->pc = 0x181870u;

    // 0x181870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x181874: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x181874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x181878: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x181878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18187c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18187cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181880: 0x32030001  andi        $v1, $s0, 0x1
    ctx->pc = 0x181880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x181884: 0x14600047  bnez        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x181884u;
    {
        const bool branch_taken_0x181884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181884) {
            ctx->pc = 0x1819A4u;
            goto label_1819a4;
        }
    }
    ctx->pc = 0x18188Cu;
    // 0x18188c: 0x32030002  andi        $v1, $s0, 0x2
    ctx->pc = 0x18188cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
label_181890:
    // 0x181890: 0x14600048  bnez        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x181890u;
    {
        const bool branch_taken_0x181890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181890) {
            ctx->pc = 0x1819B4u;
            goto label_1819b4;
        }
    }
    ctx->pc = 0x181898u;
    // 0x181898: 0x32030004  andi        $v1, $s0, 0x4
    ctx->pc = 0x181898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
label_18189c:
    // 0x18189c: 0x14600049  bnez        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x18189Cu;
    {
        const bool branch_taken_0x18189c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18189c) {
            ctx->pc = 0x1819C4u;
            goto label_1819c4;
        }
    }
    ctx->pc = 0x1818A4u;
    // 0x1818a4: 0x32030008  andi        $v1, $s0, 0x8
    ctx->pc = 0x1818a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
label_1818a8:
    // 0x1818a8: 0x1460004a  bnez        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x1818A8u;
    {
        const bool branch_taken_0x1818a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1818a8) {
            ctx->pc = 0x1819D4u;
            goto label_1819d4;
        }
    }
    ctx->pc = 0x1818B0u;
    // 0x1818b0: 0x32030010  andi        $v1, $s0, 0x10
    ctx->pc = 0x1818b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
label_1818b4:
    // 0x1818b4: 0x1460004b  bnez        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x1818B4u;
    {
        const bool branch_taken_0x1818b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1818b4) {
            ctx->pc = 0x1819E4u;
            goto label_1819e4;
        }
    }
    ctx->pc = 0x1818BCu;
    // 0x1818bc: 0x32030020  andi        $v1, $s0, 0x20
    ctx->pc = 0x1818bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32);
label_1818c0:
    // 0x1818c0: 0x1460004c  bnez        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x1818C0u;
    {
        const bool branch_taken_0x1818c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1818c0) {
            ctx->pc = 0x1819F4u;
            goto label_1819f4;
        }
    }
    ctx->pc = 0x1818C8u;
    // 0x1818c8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1818c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_1818cc:
    // 0x1818cc: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x1818ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x1818d0: 0x1460004c  bnez        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x1818D0u;
    {
        const bool branch_taken_0x1818d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1818d0) {
            ctx->pc = 0x181A04u;
            goto label_181a04;
        }
    }
    ctx->pc = 0x1818D8u;
    // 0x1818d8: 0x32030040  andi        $v1, $s0, 0x40
    ctx->pc = 0x1818d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
label_1818dc:
    // 0x1818dc: 0x1460004d  bnez        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x1818DCu;
    {
        const bool branch_taken_0x1818dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1818dc) {
            ctx->pc = 0x181A14u;
            goto label_181a14;
        }
    }
    ctx->pc = 0x1818E4u;
    // 0x1818e4: 0x32030080  andi        $v1, $s0, 0x80
    ctx->pc = 0x1818e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
label_1818e8:
    // 0x1818e8: 0x1460004e  bnez        $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x1818E8u;
    {
        const bool branch_taken_0x1818e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1818e8) {
            ctx->pc = 0x181A24u;
            goto label_181a24;
        }
    }
    ctx->pc = 0x1818F0u;
    // 0x1818f0: 0x32030100  andi        $v1, $s0, 0x100
    ctx->pc = 0x1818f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)256);
label_1818f4:
    // 0x1818f4: 0x1460004f  bnez        $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x1818F4u;
    {
        const bool branch_taken_0x1818f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1818f4) {
            ctx->pc = 0x181A34u;
            goto label_181a34;
        }
    }
    ctx->pc = 0x1818FCu;
    // 0x1818fc: 0x32030200  andi        $v1, $s0, 0x200
    ctx->pc = 0x1818fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)512);
label_181900:
    // 0x181900: 0x14600050  bnez        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x181900u;
    {
        const bool branch_taken_0x181900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181900) {
            ctx->pc = 0x181A44u;
            goto label_181a44;
        }
    }
    ctx->pc = 0x181908u;
    // 0x181908: 0x32030400  andi        $v1, $s0, 0x400
    ctx->pc = 0x181908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1024);
label_18190c:
    // 0x18190c: 0x14600051  bnez        $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x18190Cu;
    {
        const bool branch_taken_0x18190c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18190c) {
            ctx->pc = 0x181A54u;
            goto label_181a54;
        }
    }
    ctx->pc = 0x181914u;
    // 0x181914: 0x32030800  andi        $v1, $s0, 0x800
    ctx->pc = 0x181914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2048);
label_181918:
    // 0x181918: 0x14600052  bnez        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x181918u;
    {
        const bool branch_taken_0x181918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181918) {
            ctx->pc = 0x181A64u;
            goto label_181a64;
        }
    }
    ctx->pc = 0x181920u;
    // 0x181920: 0x32031000  andi        $v1, $s0, 0x1000
    ctx->pc = 0x181920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4096);
label_181924:
    // 0x181924: 0x14600053  bnez        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x181924u;
    {
        const bool branch_taken_0x181924 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181924) {
            ctx->pc = 0x181A74u;
            goto label_181a74;
        }
    }
    ctx->pc = 0x18192Cu;
    // 0x18192c: 0x32032000  andi        $v1, $s0, 0x2000
    ctx->pc = 0x18192cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8192);
label_181930:
    // 0x181930: 0x14600054  bnez        $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x181930u;
    {
        const bool branch_taken_0x181930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181930) {
            ctx->pc = 0x181A84u;
            goto label_181a84;
        }
    }
    ctx->pc = 0x181938u;
    // 0x181938: 0x32034000  andi        $v1, $s0, 0x4000
    ctx->pc = 0x181938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16384);
label_18193c:
    // 0x18193c: 0x14600055  bnez        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x18193Cu;
    {
        const bool branch_taken_0x18193c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18193c) {
            ctx->pc = 0x181A94u;
            goto label_181a94;
        }
    }
    ctx->pc = 0x181944u;
    // 0x181944: 0x32038000  andi        $v1, $s0, 0x8000
    ctx->pc = 0x181944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32768);
label_181948:
    // 0x181948: 0x14600056  bnez        $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x181948u;
    {
        const bool branch_taken_0x181948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181948) {
            ctx->pc = 0x181AA4u;
            goto label_181aa4;
        }
    }
    ctx->pc = 0x181950u;
    // 0x181950: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x181950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_181954:
    // 0x181954: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x181954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x181958: 0x14600056  bnez        $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x181958u;
    {
        const bool branch_taken_0x181958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181958) {
            ctx->pc = 0x181AB4u;
            goto label_181ab4;
        }
    }
    ctx->pc = 0x181960u;
label_181960:
    // 0x181960: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181964: 0x2004827  not         $t1, $s0
    ctx->pc = 0x181964u;
    SET_GPR_U64(ctx, 9, ~(GPR_U64(ctx, 16) | GPR_U64(ctx, 0)));
    // 0x181968: 0x8c68fa48  lw          $t0, -0x5B8($v1)
    ctx->pc = 0x181968u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294965832)));
    // 0x18196c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x18196cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x181970: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181970u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x181974: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181978: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x181978u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
    // 0x18197c: 0x8c67fa50  lw          $a3, -0x5B0($v1)
    ctx->pc = 0x18197cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294965840)));
    // 0x181980: 0xaca8fa48  sw          $t0, -0x5B8($a1)
    ctx->pc = 0x181980u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294965832), GPR_U32(ctx, 8));
    // 0x181984: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181988: 0xe92824  and         $a1, $a3, $t1
    ctx->pc = 0x181988u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & GPR_U64(ctx, 9));
    // 0x18198c: 0x8c66fa58  lw          $a2, -0x5A8($v1)
    ctx->pc = 0x18198cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294965848)));
    // 0x181990: 0xac85fa50  sw          $a1, -0x5B0($a0)
    ctx->pc = 0x181990u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294965840), GPR_U32(ctx, 5));
    // 0x181994: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181998: 0xc92024  and         $a0, $a2, $t1
    ctx->pc = 0x181998u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 9));
    // 0x18199c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x18199Cu;
    {
        const bool branch_taken_0x18199c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1819A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18199Cu;
        // 0x1819a0: 0xac64fa58  sw          $a0, -0x5A8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294965848), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18199c) {
            ctx->pc = 0x181AC4u;
            goto label_181ac4;
        }
    }
    ctx->pc = 0x1819A4u;
label_1819a4:
    // 0x1819a4: 0xc063900  jal         func_18E400
    ctx->pc = 0x1819A4u;
    SET_GPR_U32(ctx, 31, 0x1819ACu);
    ctx->pc = 0x18E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E400u, 0x1819A4u, 0x1819ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1819ACu;
label_1819ac:
    // 0x1819ac: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x1819ACu;
    {
        const bool branch_taken_0x1819ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1819B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1819ACu;
        // 0x1819b0: 0x32030002  andi        $v1, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1819ac) {
            ctx->pc = 0x181890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181890;
        }
    }
    ctx->pc = 0x1819B4u;
label_1819b4:
    // 0x1819b4: 0xc064b78  jal         func_192DE0
    ctx->pc = 0x1819B4u;
    SET_GPR_U32(ctx, 31, 0x1819BCu);
    ctx->pc = 0x192DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192DE0u, 0x1819B4u, 0x1819BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1819BCu;
label_1819bc:
    // 0x1819bc: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x1819BCu;
    {
        const bool branch_taken_0x1819bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1819C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1819BCu;
        // 0x1819c0: 0x32030004  andi        $v1, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1819bc) {
            ctx->pc = 0x18189Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18189c;
        }
    }
    ctx->pc = 0x1819C4u;
label_1819c4:
    // 0x1819c4: 0xc0641f0  jal         func_1907C0
    ctx->pc = 0x1819C4u;
    SET_GPR_U32(ctx, 31, 0x1819CCu);
    ctx->pc = 0x1907C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1907C0u, 0x1819C4u, 0x1819CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1819CCu;
label_1819cc:
    // 0x1819cc: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x1819CCu;
    {
        const bool branch_taken_0x1819cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1819D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1819CCu;
        // 0x1819d0: 0x32030008  andi        $v1, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1819cc) {
            ctx->pc = 0x1818A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1818a8;
        }
    }
    ctx->pc = 0x1819D4u;
label_1819d4:
    // 0x1819d4: 0xc0651c8  jal         func_194720
    ctx->pc = 0x1819D4u;
    SET_GPR_U32(ctx, 31, 0x1819DCu);
    ctx->pc = 0x194720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194720u, 0x1819D4u, 0x1819DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1819DCu;
label_1819dc:
    // 0x1819dc: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x1819DCu;
    {
        const bool branch_taken_0x1819dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1819E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1819DCu;
        // 0x1819e0: 0x32030010  andi        $v1, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1819dc) {
            ctx->pc = 0x1818B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1818b4;
        }
    }
    ctx->pc = 0x1819E4u;
label_1819e4:
    // 0x1819e4: 0xc062d9c  jal         func_18B670
    ctx->pc = 0x1819E4u;
    SET_GPR_U32(ctx, 31, 0x1819ECu);
    ctx->pc = 0x18B670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B670u, 0x1819E4u, 0x1819ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1819ECu;
label_1819ec:
    // 0x1819ec: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1819ECu;
    {
        const bool branch_taken_0x1819ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1819F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1819ECu;
        // 0x1819f0: 0x32030020  andi        $v1, $s0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1819ec) {
            ctx->pc = 0x1818C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1818c0;
        }
    }
    ctx->pc = 0x1819F4u;
label_1819f4:
    // 0x1819f4: 0xc0602e8  jal         func_180BA0
    ctx->pc = 0x1819F4u;
    SET_GPR_U32(ctx, 31, 0x1819FCu);
    ctx->pc = 0x180BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180BA0u, 0x1819F4u, 0x1819FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1819FCu;
label_1819fc:
    // 0x1819fc: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x1819FCu;
    {
        const bool branch_taken_0x1819fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1819FCu;
        // 0x181a00: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1819fc) {
            ctx->pc = 0x1818CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1818cc;
        }
    }
    ctx->pc = 0x181A04u;
label_181a04:
    // 0x181a04: 0xc05ff30  jal         func_17FCC0
    ctx->pc = 0x181A04u;
    SET_GPR_U32(ctx, 31, 0x181A0Cu);
    ctx->pc = 0x17FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FCC0u, 0x181A04u, 0x181A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181A0Cu;
label_181a0c:
    // 0x181a0c: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x181A0Cu;
    {
        const bool branch_taken_0x181a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A0Cu;
        // 0x181a10: 0x32030040  andi        $v1, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181a0c) {
            ctx->pc = 0x1818DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1818dc;
        }
    }
    ctx->pc = 0x181A14u;
label_181a14:
    // 0x181a14: 0xc0621e4  jal         func_188790
    ctx->pc = 0x181A14u;
    SET_GPR_U32(ctx, 31, 0x181A1Cu);
    ctx->pc = 0x188790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188790u, 0x181A14u, 0x181A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181A1Cu;
label_181a1c:
    // 0x181a1c: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x181A1Cu;
    {
        const bool branch_taken_0x181a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A1Cu;
        // 0x181a20: 0x32030080  andi        $v1, $s0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181a1c) {
            ctx->pc = 0x1818E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1818e8;
        }
    }
    ctx->pc = 0x181A24u;
label_181a24:
    // 0x181a24: 0xc061d4c  jal         func_187530
    ctx->pc = 0x181A24u;
    SET_GPR_U32(ctx, 31, 0x181A2Cu);
    ctx->pc = 0x187530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187530u, 0x181A24u, 0x181A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181A2Cu;
label_181a2c:
    // 0x181a2c: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x181A2Cu;
    {
        const bool branch_taken_0x181a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A2Cu;
        // 0x181a30: 0x32030100  andi        $v1, $s0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181a2c) {
            ctx->pc = 0x1818F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1818f4;
        }
    }
    ctx->pc = 0x181A34u;
label_181a34:
    // 0x181a34: 0xc062558  jal         func_189560
    ctx->pc = 0x181A34u;
    SET_GPR_U32(ctx, 31, 0x181A3Cu);
    ctx->pc = 0x189560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189560u, 0x181A34u, 0x181A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181A3Cu;
label_181a3c:
    // 0x181a3c: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x181A3Cu;
    {
        const bool branch_taken_0x181a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A3Cu;
        // 0x181a40: 0x32030200  andi        $v1, $s0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181a3c) {
            ctx->pc = 0x181900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181900;
        }
    }
    ctx->pc = 0x181A44u;
label_181a44:
    // 0x181a44: 0xc062ec0  jal         func_18BB00
    ctx->pc = 0x181A44u;
    SET_GPR_U32(ctx, 31, 0x181A4Cu);
    ctx->pc = 0x18BB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB00u, 0x181A44u, 0x181A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181A4Cu;
label_181a4c:
    // 0x181a4c: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x181A4Cu;
    {
        const bool branch_taken_0x181a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A4Cu;
        // 0x181a50: 0x32030400  andi        $v1, $s0, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181a4c) {
            ctx->pc = 0x18190Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18190c;
        }
    }
    ctx->pc = 0x181A54u;
label_181a54:
    // 0x181a54: 0xc061b44  jal         func_186D10
    ctx->pc = 0x181A54u;
    SET_GPR_U32(ctx, 31, 0x181A5Cu);
    ctx->pc = 0x186D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D10u, 0x181A54u, 0x181A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181A5Cu;
label_181a5c:
    // 0x181a5c: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x181A5Cu;
    {
        const bool branch_taken_0x181a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A5Cu;
        // 0x181a60: 0x32030800  andi        $v1, $s0, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181a5c) {
            ctx->pc = 0x181918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181918;
        }
    }
    ctx->pc = 0x181A64u;
label_181a64:
    // 0x181a64: 0xc065a8c  jal         func_196A30
    ctx->pc = 0x181A64u;
    SET_GPR_U32(ctx, 31, 0x181A6Cu);
    ctx->pc = 0x196A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196A30u, 0x181A64u, 0x181A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181A6Cu;
label_181a6c:
    // 0x181a6c: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x181A6Cu;
    {
        const bool branch_taken_0x181a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A6Cu;
        // 0x181a70: 0x32031000  andi        $v1, $s0, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181a6c) {
            ctx->pc = 0x181924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181924;
        }
    }
    ctx->pc = 0x181A74u;
label_181a74:
    // 0x181a74: 0xc065770  jal         func_195DC0
    ctx->pc = 0x181A74u;
    SET_GPR_U32(ctx, 31, 0x181A7Cu);
    ctx->pc = 0x195DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195DC0u, 0x181A74u, 0x181A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181A7Cu;
label_181a7c:
    // 0x181a7c: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x181A7Cu;
    {
        const bool branch_taken_0x181a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A7Cu;
        // 0x181a80: 0x32032000  andi        $v1, $s0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181a7c) {
            ctx->pc = 0x181930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181930;
        }
    }
    ctx->pc = 0x181A84u;
label_181a84:
    // 0x181a84: 0xc0662b8  jal         func_198AE0
    ctx->pc = 0x181A84u;
    SET_GPR_U32(ctx, 31, 0x181A8Cu);
    ctx->pc = 0x198AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198AE0u, 0x181A84u, 0x181A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181A8Cu;
label_181a8c:
    // 0x181a8c: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x181A8Cu;
    {
        const bool branch_taken_0x181a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A8Cu;
        // 0x181a90: 0x32034000  andi        $v1, $s0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181a8c) {
            ctx->pc = 0x18193Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18193c;
        }
    }
    ctx->pc = 0x181A94u;
label_181a94:
    // 0x181a94: 0xc065e34  jal         func_1978D0
    ctx->pc = 0x181A94u;
    SET_GPR_U32(ctx, 31, 0x181A9Cu);
    ctx->pc = 0x1978D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1978D0u, 0x181A94u, 0x181A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181A9Cu;
label_181a9c:
    // 0x181a9c: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x181A9Cu;
    {
        const bool branch_taken_0x181a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181A9Cu;
        // 0x181aa0: 0x32038000  andi        $v1, $s0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x181a9c) {
            ctx->pc = 0x181948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181948;
        }
    }
    ctx->pc = 0x181AA4u;
label_181aa4:
    // 0x181aa4: 0xc0664a8  jal         func_1992A0
    ctx->pc = 0x181AA4u;
    SET_GPR_U32(ctx, 31, 0x181AACu);
    ctx->pc = 0x1992A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1992A0u, 0x181AA4u, 0x181AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181AACu;
label_181aac:
    // 0x181aac: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x181AACu;
    {
        const bool branch_taken_0x181aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181AACu;
        // 0x181ab0: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181aac) {
            ctx->pc = 0x181954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181954;
        }
    }
    ctx->pc = 0x181AB4u;
label_181ab4:
    // 0x181ab4: 0xc061854  jal         func_186150
    ctx->pc = 0x181AB4u;
    SET_GPR_U32(ctx, 31, 0x181ABCu);
    ctx->pc = 0x186150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186150u, 0x181AB4u, 0x181ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181ABCu;
label_181abc:
    // 0x181abc: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x181ABCu;
    {
        const bool branch_taken_0x181abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181abc) {
            ctx->pc = 0x181960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181960;
        }
    }
    ctx->pc = 0x181AC4u;
label_181ac4:
    // 0x181ac4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x181ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181ac8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x181ac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181acc: 0x3e00008  jr          $ra
    ctx->pc = 0x181ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181ACCu;
        // 0x181ad0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181AD4u;
    // 0x181ad4: 0x0  nop
    ctx->pc = 0x181ad4u;
    // NOP
    // 0x181ad8: 0x0  nop
    ctx->pc = 0x181ad8u;
    // NOP
    // 0x181adc: 0x0  nop
    ctx->pc = 0x181adcu;
    // NOP
    ctx->pc = 0x181ae0u;
}

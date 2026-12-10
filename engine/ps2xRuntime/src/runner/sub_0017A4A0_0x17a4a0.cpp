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

// Function: sub_0017A4A0
// Address: 0x17a4a0 - 0x17a6a0
void sub_0017A4A0_0x17a4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A4A0_0x17a4a0");
#endif

    switch (ctx->pc) {
        case 0x17a4bcu: goto label_17a4bc;
        case 0x17a4d0u: goto label_17a4d0;
        case 0x17a4f0u: goto label_17a4f0;
        default: break;
    }

    ctx->pc = 0x17a4a0u;

    // 0x17a4a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17a4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17a4a4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17a4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17a4a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17a4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17a4ac: 0x248498a0  addiu       $a0, $a0, -0x6760
    ctx->pc = 0x17a4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940832));
    // 0x17a4b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17a4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a4b4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x17A4B4u;
    SET_GPR_U32(ctx, 31, 0x17A4BCu);
    ctx->pc = 0x17A4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A4B4u;
    // 0x17a4b8: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x17A4B4u, 0x17A4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A4BCu;
label_17a4bc:
    // 0x17a4bc: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x17a4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x17a4c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17a4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a4c4: 0x248410a0  addiu       $a0, $a0, 0x10A0
    ctx->pc = 0x17a4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4256));
    // 0x17a4c8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x17A4C8u;
    SET_GPR_U32(ctx, 31, 0x17A4D0u);
    ctx->pc = 0x17A4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A4C8u;
    // 0x17a4cc: 0x34068800  ori         $a2, $zero, 0x8800 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34816);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x17A4C8u, 0x17A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A4D0u;
label_17a4d0:
    // 0x17a4d0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x17a4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x17a4d4: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x17a4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x17a4d8: 0x24631128  addiu       $v1, $v1, 0x1128
    ctx->pc = 0x17a4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4392));
    // 0x17a4dc: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x17a4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x17a4e0: 0xac8310a4  sw          $v1, 0x10A4($a0)
    ctx->pc = 0x17a4e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F10A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F10A4u, _value); } while (0);
    // 0x17a4e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17a4e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a4e8: 0x24040088  addiu       $a0, $zero, 0x88
    ctx->pc = 0x17a4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x17a4ec: 0x24a510a0  addiu       $a1, $a1, 0x10A0
    ctx->pc = 0x17a4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4256));
label_17a4f0:
    // 0x17a4f0: 0x2488ff78  addiu       $t0, $a0, -0x88
    ctx->pc = 0x17a4f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967160));
    // 0x17a4f4: 0x24870088  addiu       $a3, $a0, 0x88
    ctx->pc = 0x17a4f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 136));
    // 0x17a4f8: 0xa84021  addu        $t0, $a1, $t0
    ctx->pc = 0x17a4f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x17a4fc: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x17a4fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a500: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x17a500u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x17a504: 0x24870110  addiu       $a3, $a0, 0x110
    ctx->pc = 0x17a504u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
    // 0x17a508: 0xa44021  addu        $t0, $a1, $a0
    ctx->pc = 0x17a508u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17a50c: 0xac690004  sw          $t1, 0x4($v1)
    ctx->pc = 0x17a50cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 9));
    // 0x17a510: 0xac680088  sw          $t0, 0x88($v1)
    ctx->pc = 0x17a510u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 136), GPR_U32(ctx, 8));
    // 0x17a514: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x17a514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x17a518: 0xa74021  addu        $t0, $a1, $a3
    ctx->pc = 0x17a518u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a51c: 0xac68008c  sw          $t0, 0x8C($v1)
    ctx->pc = 0x17a51cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 140), GPR_U32(ctx, 8));
    // 0x17a520: 0x24870198  addiu       $a3, $a0, 0x198
    ctx->pc = 0x17a520u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 408));
    // 0x17a524: 0xac690110  sw          $t1, 0x110($v1)
    ctx->pc = 0x17a524u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 272), GPR_U32(ctx, 9));
    // 0x17a528: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x17a528u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a52c: 0xac690114  sw          $t1, 0x114($v1)
    ctx->pc = 0x17a52cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 276), GPR_U32(ctx, 9));
    // 0x17a530: 0x24870220  addiu       $a3, $a0, 0x220
    ctx->pc = 0x17a530u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 544));
    // 0x17a534: 0xac680198  sw          $t0, 0x198($v1)
    ctx->pc = 0x17a534u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 408), GPR_U32(ctx, 8));
    // 0x17a538: 0xa74021  addu        $t0, $a1, $a3
    ctx->pc = 0x17a538u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a53c: 0xac68019c  sw          $t0, 0x19C($v1)
    ctx->pc = 0x17a53cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 412), GPR_U32(ctx, 8));
    // 0x17a540: 0x248702a8  addiu       $a3, $a0, 0x2A8
    ctx->pc = 0x17a540u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 680));
    // 0x17a544: 0xac690220  sw          $t1, 0x220($v1)
    ctx->pc = 0x17a544u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 544), GPR_U32(ctx, 9));
    // 0x17a548: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x17a548u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a54c: 0xac690224  sw          $t1, 0x224($v1)
    ctx->pc = 0x17a54cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 548), GPR_U32(ctx, 9));
    // 0x17a550: 0x24870330  addiu       $a3, $a0, 0x330
    ctx->pc = 0x17a550u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 816));
    // 0x17a554: 0xac6802a8  sw          $t0, 0x2A8($v1)
    ctx->pc = 0x17a554u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 680), GPR_U32(ctx, 8));
    // 0x17a558: 0xa74021  addu        $t0, $a1, $a3
    ctx->pc = 0x17a558u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a55c: 0x248703b8  addiu       $a3, $a0, 0x3B8
    ctx->pc = 0x17a55cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 952));
    // 0x17a560: 0xac6802ac  sw          $t0, 0x2AC($v1)
    ctx->pc = 0x17a560u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 684), GPR_U32(ctx, 8));
    // 0x17a564: 0xac690330  sw          $t1, 0x330($v1)
    ctx->pc = 0x17a564u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 816), GPR_U32(ctx, 9));
    // 0x17a568: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x17a568u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a56c: 0xac670334  sw          $a3, 0x334($v1)
    ctx->pc = 0x17a56cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 820), GPR_U32(ctx, 7));
    // 0x17a570: 0x24840440  addiu       $a0, $a0, 0x440
    ctx->pc = 0x17a570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1088));
    // 0x17a574: 0xac6803b8  sw          $t0, 0x3B8($v1)
    ctx->pc = 0x17a574u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 952), GPR_U32(ctx, 8));
    // 0x17a578: 0xa43821  addu        $a3, $a1, $a0
    ctx->pc = 0x17a578u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17a57c: 0xac6703bc  sw          $a3, 0x3BC($v1)
    ctx->pc = 0x17a57cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 956), GPR_U32(ctx, 7));
    // 0x17a580: 0x28c700f7  slti        $a3, $a2, 0xF7
    ctx->pc = 0x17a580u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)247) ? 1 : 0);
    // 0x17a584: 0x14e0ffda  bnez        $a3, . + 4 + (-0x26 << 2)
    ctx->pc = 0x17A584u;
    {
        const bool branch_taken_0x17a584 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A584u;
        // 0x17a588: 0x24630440  addiu       $v1, $v1, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a584) {
            ctx->pc = 0x17A4F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a4f0;
        }
    }
    ctx->pc = 0x17A58Cu;
    // 0x17a58c: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x17a58cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x17a590: 0x24c4ffff  addiu       $a0, $a2, -0x1
    ctx->pc = 0x17a590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x17a594: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x17a594u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17a598: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x17a598u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x17a59c: 0x740c0  sll         $t0, $a3, 3
    ctx->pc = 0x17a59cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a5a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17a5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17a5a4: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x17a5a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x17a5a8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x17a5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x17a5ac: 0xa82021  addu        $a0, $a1, $t0
    ctx->pc = 0x17a5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x17a5b0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x17a5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17a5b4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x17a5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x17a5b8: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x17a5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x17a5bc: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x17a5bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x17a5c0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x17a5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x17a5c4: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x17a5c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a5c8: 0x246310a4  addiu       $v1, $v1, 0x10A4
    ctx->pc = 0x17a5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4260));
    // 0x17a5cc: 0xa75021  addu        $t2, $a1, $a3
    ctx->pc = 0x17a5ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a5d0: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x17a5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x17a5d4: 0x24c80002  addiu       $t0, $a2, 0x2
    ctx->pc = 0x17a5d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x17a5d8: 0xac6a0000  sw          $t2, 0x0($v1)
    ctx->pc = 0x17a5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 10));
    // 0x17a5dc: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x17a5dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x17a5e0: 0xac840088  sw          $a0, 0x88($a0)
    ctx->pc = 0x17a5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 4));
    // 0x17a5e4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x17a5e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x17a5e8: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x17a5e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a5ec: 0x24c80003  addiu       $t0, $a2, 0x3
    ctx->pc = 0x17a5ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x17a5f0: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x17a5f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a5f4: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x17a5f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x17a5f8: 0xac690088  sw          $t1, 0x88($v1)
    ctx->pc = 0x17a5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 136), GPR_U32(ctx, 9));
    // 0x17a5fc: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x17a5fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x17a600: 0xac8a0110  sw          $t2, 0x110($a0)
    ctx->pc = 0x17a600u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 272), GPR_U32(ctx, 10));
    // 0x17a604: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x17a604u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a608: 0x24c80004  addiu       $t0, $a2, 0x4
    ctx->pc = 0x17a608u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x17a60c: 0xa75021  addu        $t2, $a1, $a3
    ctx->pc = 0x17a60cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a610: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x17a610u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x17a614: 0xac6a0110  sw          $t2, 0x110($v1)
    ctx->pc = 0x17a614u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 272), GPR_U32(ctx, 10));
    // 0x17a618: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x17a618u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x17a61c: 0xac890198  sw          $t1, 0x198($a0)
    ctx->pc = 0x17a61cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 408), GPR_U32(ctx, 9));
    // 0x17a620: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x17a620u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x17a624: 0x24c80005  addiu       $t0, $a2, 0x5
    ctx->pc = 0x17a624u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
    // 0x17a628: 0xa74821  addu        $t1, $a1, $a3
    ctx->pc = 0x17a628u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a62c: 0x24c70006  addiu       $a3, $a2, 0x6
    ctx->pc = 0x17a62cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x17a630: 0xac690198  sw          $t1, 0x198($v1)
    ctx->pc = 0x17a630u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 408), GPR_U32(ctx, 9));
    // 0x17a634: 0x83100  sll         $a2, $t0, 4
    ctx->pc = 0x17a634u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x17a638: 0xac8a0220  sw          $t2, 0x220($a0)
    ctx->pc = 0x17a638u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 544), GPR_U32(ctx, 10));
    // 0x17a63c: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x17a63cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x17a640: 0x640c0  sll         $t0, $a2, 3
    ctx->pc = 0x17a640u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x17a644: 0x73100  sll         $a2, $a3, 4
    ctx->pc = 0x17a644u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x17a648: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x17a648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x17a64c: 0xa83821  addu        $a3, $a1, $t0
    ctx->pc = 0x17a64cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x17a650: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x17a650u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x17a654: 0xac670220  sw          $a3, 0x220($v1)
    ctx->pc = 0x17a654u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 544), GPR_U32(ctx, 7));
    // 0x17a658: 0xac8902a8  sw          $t1, 0x2A8($a0)
    ctx->pc = 0x17a658u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 680), GPR_U32(ctx, 9));
    // 0x17a65c: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x17a65cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x17a660: 0xac6402a8  sw          $a0, 0x2A8($v1)
    ctx->pc = 0x17a660u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 680), GPR_U32(ctx, 4));
    // 0x17a664: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x17a664u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x17a668: 0x24c69790  addiu       $a2, $a2, -0x6870
    ctx->pc = 0x17a668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940560));
    // 0x17a66c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17a66cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17a670: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17a670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17a674: 0xac869818  sw          $a2, -0x67E8($a0)
    ctx->pc = 0x17a674u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4F9818u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F9818u, _value); } while (0);
    // 0x17a678: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17a678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17a67c: 0xac6598a0  sw          $a1, -0x6760($v1)
    ctx->pc = 0x17a67cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4F98A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F98A0u, _value); } while (0);
    // 0x17a680: 0x24849818  addiu       $a0, $a0, -0x67E8
    ctx->pc = 0x17a680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940696));
    // 0x17a684: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17a684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17a688: 0xac6498a4  sw          $a0, -0x675C($v1)
    ctx->pc = 0x17a688u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F98A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F98A4u, _value); } while (0);
    // 0x17a68c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17a68cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17a690: 0x3e00008  jr          $ra
    ctx->pc = 0x17A690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A690u;
        // 0x17a694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A698u;
    // 0x17a698: 0x0  nop
    ctx->pc = 0x17a698u;
    // NOP
    // 0x17a69c: 0x0  nop
    ctx->pc = 0x17a69cu;
    // NOP
    ctx->pc = 0x17a6a0u;
}

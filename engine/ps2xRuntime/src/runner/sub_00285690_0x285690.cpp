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

// Function: sub_00285690
// Address: 0x285690 - 0x285e00
void sub_00285690_0x285690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00285690_0x285690");
#endif

    switch (ctx->pc) {
        case 0x2856f0u: goto label_2856f0;
        case 0x285730u: goto label_285730;
        case 0x285738u: goto label_285738;
        case 0x285848u: goto label_285848;
        case 0x285850u: goto label_285850;
        case 0x2858b8u: goto label_2858b8;
        case 0x2858d0u: goto label_2858d0;
        case 0x285908u: goto label_285908;
        case 0x285938u: goto label_285938;
        case 0x285964u: goto label_285964;
        case 0x28596cu: goto label_28596c;
        case 0x28598cu: goto label_28598c;
        case 0x2859a8u: goto label_2859a8;
        case 0x2859d4u: goto label_2859d4;
        case 0x2859dcu: goto label_2859dc;
        case 0x2859e4u: goto label_2859e4;
        case 0x285a28u: goto label_285a28;
        case 0x285a60u: goto label_285a60;
        case 0x285a90u: goto label_285a90;
        case 0x285ab4u: goto label_285ab4;
        case 0x285abcu: goto label_285abc;
        case 0x285b14u: goto label_285b14;
        case 0x285b1cu: goto label_285b1c;
        case 0x285b88u: goto label_285b88;
        case 0x285ba0u: goto label_285ba0;
        case 0x285bd8u: goto label_285bd8;
        case 0x285c08u: goto label_285c08;
        case 0x285c34u: goto label_285c34;
        case 0x285c3cu: goto label_285c3c;
        case 0x285c5cu: goto label_285c5c;
        case 0x285c78u: goto label_285c78;
        case 0x285ca4u: goto label_285ca4;
        case 0x285cacu: goto label_285cac;
        case 0x285cb4u: goto label_285cb4;
        case 0x285cf8u: goto label_285cf8;
        case 0x285d30u: goto label_285d30;
        case 0x285d60u: goto label_285d60;
        case 0x285d84u: goto label_285d84;
        case 0x285d8cu: goto label_285d8c;
        case 0x285de4u: goto label_285de4;
        case 0x285decu: goto label_285dec;
        default: break;
    }

    ctx->pc = 0x285690u;

    // 0x285690: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x285690u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x285694: 0x24a5e1f0  addiu       $a1, $a1, -0x1E10
    ctx->pc = 0x285694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959600));
    // 0x285698: 0x90a30012  lbu         $v1, 0x12($a1)
    ctx->pc = 0x285698u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56E202u));
    // 0x28569c: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28569Cu;
    {
        const bool branch_taken_0x28569c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x28569c) {
            ctx->pc = 0x2856ACu;
            goto label_2856ac;
        }
    }
    ctx->pc = 0x2856A4u;
    // 0x2856a4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2856a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2856a8: 0x24a5fab0  addiu       $a1, $a1, -0x550
    ctx->pc = 0x2856a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965936));
label_2856ac:
    // 0x2856ac: 0x43100  sll         $a2, $a0, 4
    ctx->pc = 0x2856acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2856b0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2856b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2856b4: 0xc43823  subu        $a3, $a2, $a0
    ctx->pc = 0x2856b4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2856b8: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x2856b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2856bc: 0x3c060058  lui         $a2, 0x58
    ctx->pc = 0x2856bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)88 << 16));
    // 0x2856c0: 0x872023  subu        $a0, $a0, $a3
    ctx->pc = 0x2856c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x2856c4: 0x24c61a20  addiu       $a2, $a2, 0x1A20
    ctx->pc = 0x2856c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6688));
    // 0x2856c8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2856c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2856cc: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x2856ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2856d0: 0xc44821  addu        $t1, $a2, $a0
    ctx->pc = 0x2856d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2856d4: 0x91280001  lbu         $t0, 0x1($t1)
    ctx->pc = 0x2856d4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x2856d8: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x2856d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x2856dc: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x2856dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x2856e0: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2856e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2856e4: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x2856e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x2856e8: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x2856e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2856ec: 0x1265821  addu        $t3, $t1, $a2
    ctx->pc = 0x2856ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
label_2856f0:
    // 0x2856f0: 0x1634021  addu        $t0, $t3, $v1
    ctx->pc = 0x2856f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x2856f4: 0x910a0027  lbu         $t2, 0x27($t0)
    ctx->pc = 0x2856f4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 39)));
    // 0x2856f8: 0x91090032  lbu         $t1, 0x32($t0)
    ctx->pc = 0x2856f8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 50)));
    // 0x2856fc: 0x9106003d  lbu         $a2, 0x3D($t0)
    ctx->pc = 0x2856fcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 61)));
    // 0x285700: 0xa0aa01fc  sb          $t2, 0x1FC($a1)
    ctx->pc = 0x285700u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 508), (uint8_t)GPR_U32(ctx, 10));
    // 0x285704: 0xa0a901fd  sb          $t1, 0x1FD($a1)
    ctx->pc = 0x285704u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 509), (uint8_t)GPR_U32(ctx, 9));
    // 0x285708: 0x91080048  lbu         $t0, 0x48($t0)
    ctx->pc = 0x285708u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 72)));
    // 0x28570c: 0x1107004e  beq         $t0, $a3, . + 4 + (0x4E << 2)
    ctx->pc = 0x28570Cu;
    {
        const bool branch_taken_0x28570c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        ctx->pc = 0x285710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28570Cu;
        // 0x285710: 0xa0a601d8  sb          $a2, 0x1D8($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 472), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28570c) {
            ctx->pc = 0x285848u;
            goto label_285848;
        }
    }
    ctx->pc = 0x285714u;
    // 0x285714: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x285714u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x285718: 0x28c1000c  slti        $at, $a2, 0xC
    ctx->pc = 0x285718u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x28571c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x28571Cu;
    {
        const bool branch_taken_0x28571c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28571c) {
            ctx->pc = 0x285730u;
            goto label_285730;
        }
    }
    ctx->pc = 0x285724u;
    // 0x285724: 0x2506000c  addiu       $a2, $t0, 0xC
    ctx->pc = 0x285724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x285728: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x285728u;
    {
        const bool branch_taken_0x285728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285728u;
        // 0x28572c: 0xa0a601d7  sb          $a2, 0x1D7($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 471), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285728) {
            ctx->pc = 0x285738u;
            goto label_285738;
        }
    }
    ctx->pc = 0x285730u;
label_285730:
    // 0x285730: 0x25060001  addiu       $a2, $t0, 0x1
    ctx->pc = 0x285730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x285734: 0xa0a601d7  sb          $a2, 0x1D7($a1)
    ctx->pc = 0x285734u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 471), (uint8_t)GPR_U32(ctx, 6));
label_285738:
    // 0x285738: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x285738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x28573c: 0x2866000b  slti        $a2, $v1, 0xB
    ctx->pc = 0x28573cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x285740: 0x14c0ffeb  bnez        $a2, . + 4 + (-0x15 << 2)
    ctx->pc = 0x285740u;
    {
        const bool branch_taken_0x285740 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x285744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285740u;
        // 0x285744: 0x24a50240  addiu       $a1, $a1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285740) {
            ctx->pc = 0x2856F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2856f0;
        }
    }
    ctx->pc = 0x285748u;
    // 0x285748: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x285748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x28574c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28574cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285750: 0x24a51a74  addiu       $a1, $a1, 0x1A74
    ctx->pc = 0x285750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6772));
    // 0x285754: 0x24631a21  addiu       $v1, $v1, 0x1A21
    ctx->pc = 0x285754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6689));
    // 0x285758: 0xa46021  addu        $t4, $a1, $a0
    ctx->pc = 0x285758u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x28575c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x28575cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x285760: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x285760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x285764: 0x906e0000  lbu         $t6, 0x0($v1)
    ctx->pc = 0x285764u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x285768: 0x24a51b83  addiu       $a1, $a1, 0x1B83
    ctx->pc = 0x285768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7043));
    // 0x28576c: 0xa45821  addu        $t3, $a1, $a0
    ctx->pc = 0x28576cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x285770: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x285770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x285774: 0x24a51a75  addiu       $a1, $a1, 0x1A75
    ctx->pc = 0x285774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6773));
    // 0x285778: 0xa45021  addu        $t2, $a1, $a0
    ctx->pc = 0x285778u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x28577c: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x28577cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x285780: 0x24a51b84  addiu       $a1, $a1, 0x1B84
    ctx->pc = 0x285780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7044));
    // 0x285784: 0xa44821  addu        $t1, $a1, $a0
    ctx->pc = 0x285784u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x285788: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x285788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x28578c: 0x24a51a76  addiu       $a1, $a1, 0x1A76
    ctx->pc = 0x28578cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6774));
    // 0x285790: 0xa44021  addu        $t0, $a1, $a0
    ctx->pc = 0x285790u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x285794: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x285794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x285798: 0x24a51b85  addiu       $a1, $a1, 0x1B85
    ctx->pc = 0x285798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7045));
    // 0x28579c: 0xa43821  addu        $a3, $a1, $a0
    ctx->pc = 0x28579cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2857a0: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x2857a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x2857a4: 0x24a51a77  addiu       $a1, $a1, 0x1A77
    ctx->pc = 0x2857a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6775));
    // 0x2857a8: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x2857a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2857ac: 0xe2880  sll         $a1, $t6, 2
    ctx->pc = 0x2857acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x2857b0: 0xae6821  addu        $t5, $a1, $t6
    ctx->pc = 0x2857b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x2857b4: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x2857b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x2857b8: 0x24a51b86  addiu       $a1, $a1, 0x1B86
    ctx->pc = 0x2857b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7046));
    // 0x2857bc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2857bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2857c0: 0xd28c0  sll         $a1, $t5, 3
    ctx->pc = 0x2857c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x2857c4: 0xae2821  addu        $a1, $a1, $t6
    ctx->pc = 0x2857c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x2857c8: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x2857c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2857cc: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x2857ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x2857d0: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x2857d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2857d4: 0xa1650000  sb          $a1, 0x0($t3)
    ctx->pc = 0x2857d4u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2857d8: 0x906b0000  lbu         $t3, 0x0($v1)
    ctx->pc = 0x2857d8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2857dc: 0xb2880  sll         $a1, $t3, 2
    ctx->pc = 0x2857dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x2857e0: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x2857e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x2857e4: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2857e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2857e8: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x2857e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x2857ec: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x2857ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2857f0: 0xaa2821  addu        $a1, $a1, $t2
    ctx->pc = 0x2857f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x2857f4: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x2857f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2857f8: 0xa1250000  sb          $a1, 0x0($t1)
    ctx->pc = 0x2857f8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2857fc: 0x90690000  lbu         $t1, 0x0($v1)
    ctx->pc = 0x2857fcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x285800: 0x92880  sll         $a1, $t1, 2
    ctx->pc = 0x285800u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x285804: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x285804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x285808: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x285808u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x28580c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x28580cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x285810: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x285810u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x285814: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x285814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x285818: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x285818u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x28581c: 0xa0e50000  sb          $a1, 0x0($a3)
    ctx->pc = 0x28581cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x285820: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x285820u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x285824: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x285824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x285828: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x285828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x28582c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x28582cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x285830: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x285830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x285834: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x285834u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285838: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x285838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x28583c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x28583cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x285840: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x285840u;
    {
        const bool branch_taken_0x285840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285840u;
        // 0x285844: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285840) {
            ctx->pc = 0x285850u;
            goto label_285850;
        }
    }
    ctx->pc = 0x285848u;
label_285848:
    // 0x285848: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x285848u;
    {
        const bool branch_taken_0x285848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285848u;
        // 0x28584c: 0xa0a001d7  sb          $zero, 0x1D7($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 471), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285848) {
            ctx->pc = 0x285738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285738;
        }
    }
    ctx->pc = 0x285850u;
label_285850:
    // 0x285850: 0x3e00008  jr          $ra
    ctx->pc = 0x285850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285858u;
    // 0x285858: 0x0  nop
    ctx->pc = 0x285858u;
    // NOP
    // 0x28585c: 0x0  nop
    ctx->pc = 0x28585cu;
    // NOP
    // 0x285860: 0x28810007  slti        $at, $a0, 0x7
    ctx->pc = 0x285860u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x285864: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x285864u;
    {
        const bool branch_taken_0x285864 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285864) {
            ctx->pc = 0x285880u;
            goto label_285880;
        }
    }
    ctx->pc = 0x28586Cu;
    // 0x28586c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28586cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285870: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x285870u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285874: 0x24631cf0  addiu       $v1, $v1, 0x1CF0
    ctx->pc = 0x285874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7408));
    // 0x285878: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x285878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28587c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x28587cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_285880:
    // 0x285880: 0x3e00008  jr          $ra
    ctx->pc = 0x285880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285888u;
    // 0x285888: 0x0  nop
    ctx->pc = 0x285888u;
    // NOP
    // 0x28588c: 0x0  nop
    ctx->pc = 0x28588cu;
    // NOP
    // 0x285890: 0x3e00008  jr          $ra
    ctx->pc = 0x285890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285898u;
    // 0x285898: 0x0  nop
    ctx->pc = 0x285898u;
    // NOP
    // 0x28589c: 0x0  nop
    ctx->pc = 0x28589cu;
    // NOP
    // 0x2858a0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2858a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2858a4: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x2858a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x2858a8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2858A8u;
    {
        const bool branch_taken_0x2858a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2858a8) {
            ctx->pc = 0x2858B8u;
            goto label_2858b8;
        }
    }
    ctx->pc = 0x2858B0u;
    // 0x2858b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2858B0u;
    {
        const bool branch_taken_0x2858b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2858B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2858B0u;
        // 0x2858b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2858b0) {
            ctx->pc = 0x2858BCu;
            goto label_2858bc;
        }
    }
    ctx->pc = 0x2858B8u;
label_2858b8:
    // 0x2858b8: 0x90680000  lbu         $t0, 0x0($v1)
    ctx->pc = 0x2858b8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2858bc:
    // 0x2858bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2858bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2858c0: 0x11030003  beq         $t0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2858C0u;
    {
        const bool branch_taken_0x2858c0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x2858c0) {
            ctx->pc = 0x2858D0u;
            goto label_2858d0;
        }
    }
    ctx->pc = 0x2858C8u;
    // 0x2858c8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2858C8u;
    {
        const bool branch_taken_0x2858c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2858CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2858C8u;
        // 0x2858cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2858c8) {
            ctx->pc = 0x285908u;
            goto label_285908;
        }
    }
    ctx->pc = 0x2858D0u;
label_2858d0:
    // 0x2858d0: 0x4800024  bltz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2858D0u;
    {
        const bool branch_taken_0x2858d0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2858d0) {
            ctx->pc = 0x285964u;
            goto label_285964;
        }
    }
    ctx->pc = 0x2858D8u;
    // 0x2858d8: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2858d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2858dc: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x2858DCu;
    {
        const bool branch_taken_0x2858dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2858dc) {
            ctx->pc = 0x285964u;
            goto label_285964;
        }
    }
    ctx->pc = 0x2858E4u;
    // 0x2858e4: 0x44080  sll         $t0, $a0, 2
    ctx->pc = 0x2858e4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2858e8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2858e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2858ec: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x2858ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x2858f0: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x2858f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x2858f4: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x2858f4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x2858f8: 0x1044023  subu        $t0, $t0, $a0
    ctx->pc = 0x2858f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x2858fc: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2858fcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x285900: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x285900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x285904: 0x24680006  addiu       $t0, $v1, 0x6
    ctx->pc = 0x285904u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
label_285908:
    // 0x285908: 0x11000018  beqz        $t0, . + 4 + (0x18 << 2)
    ctx->pc = 0x285908u;
    {
        const bool branch_taken_0x285908 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x285908) {
            ctx->pc = 0x28596Cu;
            goto label_28596c;
        }
    }
    ctx->pc = 0x285910u;
    // 0x285910: 0x28a10007  slti        $at, $a1, 0x7
    ctx->pc = 0x285910u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x285914: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x285914u;
    {
        const bool branch_taken_0x285914 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285914) {
            ctx->pc = 0x2859DCu;
            goto label_2859dc;
        }
    }
    ctx->pc = 0x28591Cu;
    // 0x28591c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x28591cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x285920: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x285920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x285924: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x285924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285928: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x285928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x28592c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x28592cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285930: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x285930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x285934: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x285934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_285938:
    // 0x285938: 0x10a0002c  beqz        $a1, . + 4 + (0x2C << 2)
    ctx->pc = 0x285938u;
    {
        const bool branch_taken_0x285938 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x285938) {
            ctx->pc = 0x2859ECu;
            goto label_2859ec;
        }
    }
    ctx->pc = 0x285940u;
    // 0x285940: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x285940u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x285944: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x285944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x285948: 0x14830028  bne         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x285948u;
    {
        const bool branch_taken_0x285948 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x285948) {
            ctx->pc = 0x2859ECu;
            goto label_2859ec;
        }
    }
    ctx->pc = 0x285950u;
    // 0x285950: 0x90a3000c  lbu         $v1, 0xC($a1)
    ctx->pc = 0x285950u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x285954: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x285954u;
    {
        const bool branch_taken_0x285954 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x285954) {
            ctx->pc = 0x2859E4u;
            goto label_2859e4;
        }
    }
    ctx->pc = 0x28595Cu;
    // 0x28595c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x28595Cu;
    {
        const bool branch_taken_0x28595c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28595c) {
            ctx->pc = 0x2859ECu;
            goto label_2859ec;
        }
    }
    ctx->pc = 0x285964u;
label_285964:
    // 0x285964: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x285964u;
    {
        const bool branch_taken_0x285964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285964u;
        // 0x285968: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285964) {
            ctx->pc = 0x285908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285908;
        }
    }
    ctx->pc = 0x28596Cu;
label_28596c:
    // 0x28596c: 0x14a00019  bnez        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x28596Cu;
    {
        const bool branch_taken_0x28596c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x28596c) {
            ctx->pc = 0x2859D4u;
            goto label_2859d4;
        }
    }
    ctx->pc = 0x285974u;
    // 0x285974: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x285974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285978: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x285978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x28597c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28597Cu;
    {
        const bool branch_taken_0x28597c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28597c) {
            ctx->pc = 0x28598Cu;
            goto label_28598c;
        }
    }
    ctx->pc = 0x285984u;
    // 0x285984: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x285984u;
    {
        const bool branch_taken_0x285984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285984u;
        // 0x285988: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285984) {
            ctx->pc = 0x285990u;
            goto label_285990;
        }
    }
    ctx->pc = 0x28598Cu;
label_28598c:
    // 0x28598c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x28598cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_285990:
    // 0x285990: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x285990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x285994: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x285994u;
    {
        const bool branch_taken_0x285994 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x285994) {
            ctx->pc = 0x2859A8u;
            goto label_2859a8;
        }
    }
    ctx->pc = 0x28599Cu;
    // 0x28599c: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x28599cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x2859a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2859A0u;
    {
        const bool branch_taken_0x2859a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2859A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2859A0u;
        // 0x2859a4: 0x24a51d36  addiu       $a1, $a1, 0x1D36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7478));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2859a0) {
            ctx->pc = 0x2859ACu;
            goto label_2859ac;
        }
    }
    ctx->pc = 0x2859A8u;
label_2859a8:
    // 0x2859a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2859a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2859ac:
    // 0x2859ac: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2859ACu;
    {
        const bool branch_taken_0x2859ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2859ac) {
            ctx->pc = 0x2859D4u;
            goto label_2859d4;
        }
    }
    ctx->pc = 0x2859B4u;
    // 0x2859b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2859b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2859b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2859b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2859bc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2859bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2859c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2859c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2859c4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2859c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2859c8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2859c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2859cc: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x2859CCu;
    {
        const bool branch_taken_0x2859cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2859D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2859CCu;
        // 0x2859d0: 0x24650008  addiu       $a1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2859cc) {
            ctx->pc = 0x285938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285938;
        }
    }
    ctx->pc = 0x2859D4u;
label_2859d4:
    // 0x2859d4: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x2859D4u;
    {
        const bool branch_taken_0x2859d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2859D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2859D4u;
        // 0x2859d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2859d4) {
            ctx->pc = 0x285938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285938;
        }
    }
    ctx->pc = 0x2859DCu;
label_2859dc:
    // 0x2859dc: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x2859DCu;
    {
        const bool branch_taken_0x2859dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2859E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2859DCu;
        // 0x2859e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2859dc) {
            ctx->pc = 0x285938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285938;
        }
    }
    ctx->pc = 0x2859E4u;
label_2859e4:
    // 0x2859e4: 0xa4a6000e  sh          $a2, 0xE($a1)
    ctx->pc = 0x2859e4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 6));
    // 0x2859e8: 0xa4a70010  sh          $a3, 0x10($a1)
    ctx->pc = 0x2859e8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 7));
label_2859ec:
    // 0x2859ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2859ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2859ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2859F4u;
    // 0x2859f4: 0x0  nop
    ctx->pc = 0x2859f4u;
    // NOP
    // 0x2859f8: 0x0  nop
    ctx->pc = 0x2859f8u;
    // NOP
    // 0x2859fc: 0x0  nop
    ctx->pc = 0x2859fcu;
    // NOP
    // 0x285a00: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x285a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285a04: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x285a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x285a08: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x285A08u;
    {
        const bool branch_taken_0x285a08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x285a08) {
            ctx->pc = 0x285A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285A08u;
            // 0x285a0c: 0x90670000  lbu         $a3, 0x0($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285A14u;
            goto label_285a14;
        }
    }
    ctx->pc = 0x285A10u;
    // 0x285a10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x285a10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_285a14:
    // 0x285a14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x285a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x285a18: 0x10e30003  beq         $a3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x285A18u;
    {
        const bool branch_taken_0x285a18 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x285a18) {
            ctx->pc = 0x285A28u;
            goto label_285a28;
        }
    }
    ctx->pc = 0x285A20u;
    // 0x285a20: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x285A20u;
    {
        const bool branch_taken_0x285a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285A20u;
        // 0x285a24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285a20) {
            ctx->pc = 0x285A60u;
            goto label_285a60;
        }
    }
    ctx->pc = 0x285A28u;
label_285a28:
    // 0x285a28: 0x4800022  bltz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x285A28u;
    {
        const bool branch_taken_0x285a28 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x285a28) {
            ctx->pc = 0x285AB4u;
            goto label_285ab4;
        }
    }
    ctx->pc = 0x285A30u;
    // 0x285a30: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x285a30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x285a34: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x285A34u;
    {
        const bool branch_taken_0x285a34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285a34) {
            ctx->pc = 0x285AB4u;
            goto label_285ab4;
        }
    }
    ctx->pc = 0x285A3Cu;
    // 0x285a3c: 0x43880  sll         $a3, $a0, 2
    ctx->pc = 0x285a3cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285a40: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x285a40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285a44: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x285a44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x285a48: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x285a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x285a4c: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x285a4cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x285a50: 0xe43823  subu        $a3, $a3, $a0
    ctx->pc = 0x285a50u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x285a54: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x285a54u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x285a58: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x285a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x285a5c: 0x24670006  addiu       $a3, $v1, 0x6
    ctx->pc = 0x285a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
label_285a60:
    // 0x285a60: 0x10e00016  beqz        $a3, . + 4 + (0x16 << 2)
    ctx->pc = 0x285A60u;
    {
        const bool branch_taken_0x285a60 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x285a60) {
            ctx->pc = 0x285ABCu;
            goto label_285abc;
        }
    }
    ctx->pc = 0x285A68u;
    // 0x285a68: 0x28a10007  slti        $at, $a1, 0x7
    ctx->pc = 0x285a68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x285a6c: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x285A6Cu;
    {
        const bool branch_taken_0x285a6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285a6c) {
            ctx->pc = 0x285A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285A6Cu;
            // 0x285a70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285A90u;
            goto label_285a90;
        }
    }
    ctx->pc = 0x285A74u;
    // 0x285a74: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x285a74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x285a78: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x285a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x285a7c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x285a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285a80: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x285a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x285a84: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x285a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285a88: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x285a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x285a8c: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x285a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_285a90:
    // 0x285a90: 0x10a00022  beqz        $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x285A90u;
    {
        const bool branch_taken_0x285a90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x285a90) {
            ctx->pc = 0x285B1Cu;
            goto label_285b1c;
        }
    }
    ctx->pc = 0x285A98u;
    // 0x285a98: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x285a98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x285a9c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x285a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x285aa0: 0x1483001e  bne         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x285AA0u;
    {
        const bool branch_taken_0x285aa0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x285aa0) {
            ctx->pc = 0x285B1Cu;
            goto label_285b1c;
        }
    }
    ctx->pc = 0x285AA8u;
    // 0x285aa8: 0x6182b  sltu        $v1, $zero, $a2
    ctx->pc = 0x285aa8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x285aac: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x285AACu;
    {
        const bool branch_taken_0x285aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285AACu;
        // 0x285ab0: 0xa0a3000c  sb          $v1, 0xC($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285aac) {
            ctx->pc = 0x285B1Cu;
            goto label_285b1c;
        }
    }
    ctx->pc = 0x285AB4u;
label_285ab4:
    // 0x285ab4: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x285AB4u;
    {
        const bool branch_taken_0x285ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285AB4u;
        // 0x285ab8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285ab4) {
            ctx->pc = 0x285A60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285a60;
        }
    }
    ctx->pc = 0x285ABCu;
label_285abc:
    // 0x285abc: 0x14a00015  bnez        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x285ABCu;
    {
        const bool branch_taken_0x285abc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x285abc) {
            ctx->pc = 0x285B14u;
            goto label_285b14;
        }
    }
    ctx->pc = 0x285AC4u;
    // 0x285ac4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x285ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285ac8: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x285ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x285acc: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x285ACCu;
    {
        const bool branch_taken_0x285acc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x285acc) {
            ctx->pc = 0x285AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285ACCu;
            // 0x285ad0: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285AD8u;
            goto label_285ad8;
        }
    }
    ctx->pc = 0x285AD4u;
    // 0x285ad4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x285ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_285ad8:
    // 0x285ad8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x285ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x285adc: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x285ADCu;
    {
        const bool branch_taken_0x285adc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x285adc) {
            ctx->pc = 0x285AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285ADCu;
            // 0x285ae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285AECu;
            goto label_285aec;
        }
    }
    ctx->pc = 0x285AE4u;
    // 0x285ae4: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x285ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x285ae8: 0x24a51d36  addiu       $a1, $a1, 0x1D36
    ctx->pc = 0x285ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7478));
label_285aec:
    // 0x285aec: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x285AECu;
    {
        const bool branch_taken_0x285aec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x285aec) {
            ctx->pc = 0x285B14u;
            goto label_285b14;
        }
    }
    ctx->pc = 0x285AF4u;
    // 0x285af4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x285af4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285af8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x285af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x285afc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x285afcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285b00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x285b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x285b04: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x285b04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285b08: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x285b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x285b0c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x285B0Cu;
    {
        const bool branch_taken_0x285b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285B0Cu;
        // 0x285b10: 0x24650008  addiu       $a1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285b0c) {
            ctx->pc = 0x285A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285a90;
        }
    }
    ctx->pc = 0x285B14u;
label_285b14:
    // 0x285b14: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x285B14u;
    {
        const bool branch_taken_0x285b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285B14u;
        // 0x285b18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285b14) {
            ctx->pc = 0x285A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285a90;
        }
    }
    ctx->pc = 0x285B1Cu;
label_285b1c:
    // 0x285b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x285B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285B24u;
    // 0x285b24: 0x0  nop
    ctx->pc = 0x285b24u;
    // NOP
    // 0x285b28: 0x0  nop
    ctx->pc = 0x285b28u;
    // NOP
    // 0x285b2c: 0x0  nop
    ctx->pc = 0x285b2cu;
    // NOP
    // 0x285b30: 0x28810007  slti        $at, $a0, 0x7
    ctx->pc = 0x285b30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x285b34: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x285B34u;
    {
        const bool branch_taken_0x285b34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285b34) {
            ctx->pc = 0x285B50u;
            goto label_285b50;
        }
    }
    ctx->pc = 0x285B3Cu;
    // 0x285b3c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x285b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285b40: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x285b40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285b44: 0x24631d10  addiu       $v1, $v1, 0x1D10
    ctx->pc = 0x285b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7440));
    // 0x285b48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x285b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x285b4c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x285b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_285b50:
    // 0x285b50: 0x3e00008  jr          $ra
    ctx->pc = 0x285B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285B58u;
    // 0x285b58: 0x0  nop
    ctx->pc = 0x285b58u;
    // NOP
    // 0x285b5c: 0x0  nop
    ctx->pc = 0x285b5cu;
    // NOP
    // 0x285b60: 0x3e00008  jr          $ra
    ctx->pc = 0x285B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285B68u;
    // 0x285b68: 0x0  nop
    ctx->pc = 0x285b68u;
    // NOP
    // 0x285b6c: 0x0  nop
    ctx->pc = 0x285b6cu;
    // NOP
    // 0x285b70: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x285b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285b74: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x285b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x285b78: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x285B78u;
    {
        const bool branch_taken_0x285b78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x285b78) {
            ctx->pc = 0x285B88u;
            goto label_285b88;
        }
    }
    ctx->pc = 0x285B80u;
    // 0x285b80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x285B80u;
    {
        const bool branch_taken_0x285b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285B80u;
        // 0x285b84: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285b80) {
            ctx->pc = 0x285B8Cu;
            goto label_285b8c;
        }
    }
    ctx->pc = 0x285B88u;
label_285b88:
    // 0x285b88: 0x90680000  lbu         $t0, 0x0($v1)
    ctx->pc = 0x285b88u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_285b8c:
    // 0x285b8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x285b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x285b90: 0x11030003  beq         $t0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x285B90u;
    {
        const bool branch_taken_0x285b90 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x285b90) {
            ctx->pc = 0x285BA0u;
            goto label_285ba0;
        }
    }
    ctx->pc = 0x285B98u;
    // 0x285b98: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x285B98u;
    {
        const bool branch_taken_0x285b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285B98u;
        // 0x285b9c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285b98) {
            ctx->pc = 0x285BD8u;
            goto label_285bd8;
        }
    }
    ctx->pc = 0x285BA0u;
label_285ba0:
    // 0x285ba0: 0x4800024  bltz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x285BA0u;
    {
        const bool branch_taken_0x285ba0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x285ba0) {
            ctx->pc = 0x285C34u;
            goto label_285c34;
        }
    }
    ctx->pc = 0x285BA8u;
    // 0x285ba8: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x285ba8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x285bac: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x285BACu;
    {
        const bool branch_taken_0x285bac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285bac) {
            ctx->pc = 0x285C34u;
            goto label_285c34;
        }
    }
    ctx->pc = 0x285BB4u;
    // 0x285bb4: 0x44080  sll         $t0, $a0, 2
    ctx->pc = 0x285bb4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285bb8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x285bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285bbc: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x285bbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x285bc0: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x285bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x285bc4: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x285bc4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x285bc8: 0x1044023  subu        $t0, $t0, $a0
    ctx->pc = 0x285bc8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x285bcc: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x285bccu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x285bd0: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x285bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x285bd4: 0x24680006  addiu       $t0, $v1, 0x6
    ctx->pc = 0x285bd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
label_285bd8:
    // 0x285bd8: 0x11000018  beqz        $t0, . + 4 + (0x18 << 2)
    ctx->pc = 0x285BD8u;
    {
        const bool branch_taken_0x285bd8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x285bd8) {
            ctx->pc = 0x285C3Cu;
            goto label_285c3c;
        }
    }
    ctx->pc = 0x285BE0u;
    // 0x285be0: 0x28a10007  slti        $at, $a1, 0x7
    ctx->pc = 0x285be0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x285be4: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x285BE4u;
    {
        const bool branch_taken_0x285be4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285be4) {
            ctx->pc = 0x285CACu;
            goto label_285cac;
        }
    }
    ctx->pc = 0x285BECu;
    // 0x285bec: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x285becu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x285bf0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x285bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x285bf4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x285bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285bf8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x285bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x285bfc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x285bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285c00: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x285c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x285c04: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x285c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_285c08:
    // 0x285c08: 0x10a0002c  beqz        $a1, . + 4 + (0x2C << 2)
    ctx->pc = 0x285C08u;
    {
        const bool branch_taken_0x285c08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x285c08) {
            ctx->pc = 0x285CBCu;
            goto label_285cbc;
        }
    }
    ctx->pc = 0x285C10u;
    // 0x285c10: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x285c10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x285c14: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x285c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x285c18: 0x14830028  bne         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x285C18u;
    {
        const bool branch_taken_0x285c18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x285c18) {
            ctx->pc = 0x285CBCu;
            goto label_285cbc;
        }
    }
    ctx->pc = 0x285C20u;
    // 0x285c20: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x285c20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x285c24: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x285C24u;
    {
        const bool branch_taken_0x285c24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x285c24) {
            ctx->pc = 0x285CB4u;
            goto label_285cb4;
        }
    }
    ctx->pc = 0x285C2Cu;
    // 0x285c2c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x285C2Cu;
    {
        const bool branch_taken_0x285c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x285c2c) {
            ctx->pc = 0x285CBCu;
            goto label_285cbc;
        }
    }
    ctx->pc = 0x285C34u;
label_285c34:
    // 0x285c34: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x285C34u;
    {
        const bool branch_taken_0x285c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285C34u;
        // 0x285c38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285c34) {
            ctx->pc = 0x285BD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285bd8;
        }
    }
    ctx->pc = 0x285C3Cu;
label_285c3c:
    // 0x285c3c: 0x14a00019  bnez        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x285C3Cu;
    {
        const bool branch_taken_0x285c3c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x285c3c) {
            ctx->pc = 0x285CA4u;
            goto label_285ca4;
        }
    }
    ctx->pc = 0x285C44u;
    // 0x285c44: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x285c44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285c48: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x285c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x285c4c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x285C4Cu;
    {
        const bool branch_taken_0x285c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x285c4c) {
            ctx->pc = 0x285C5Cu;
            goto label_285c5c;
        }
    }
    ctx->pc = 0x285C54u;
    // 0x285c54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x285C54u;
    {
        const bool branch_taken_0x285c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285C54u;
        // 0x285c58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285c54) {
            ctx->pc = 0x285C60u;
            goto label_285c60;
        }
    }
    ctx->pc = 0x285C5Cu;
label_285c5c:
    // 0x285c5c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x285c5cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_285c60:
    // 0x285c60: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x285c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x285c64: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x285C64u;
    {
        const bool branch_taken_0x285c64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x285c64) {
            ctx->pc = 0x285C78u;
            goto label_285c78;
        }
    }
    ctx->pc = 0x285C6Cu;
    // 0x285c6c: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x285c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x285c70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x285C70u;
    {
        const bool branch_taken_0x285c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285C70u;
        // 0x285c74: 0x24a51d36  addiu       $a1, $a1, 0x1D36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7478));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285c70) {
            ctx->pc = 0x285C7Cu;
            goto label_285c7c;
        }
    }
    ctx->pc = 0x285C78u;
label_285c78:
    // 0x285c78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x285c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_285c7c:
    // 0x285c7c: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x285C7Cu;
    {
        const bool branch_taken_0x285c7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x285c7c) {
            ctx->pc = 0x285CA4u;
            goto label_285ca4;
        }
    }
    ctx->pc = 0x285C84u;
    // 0x285c84: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x285c84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285c88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x285c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x285c8c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x285c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285c90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x285c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x285c94: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x285c94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285c98: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x285c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x285c9c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x285C9Cu;
    {
        const bool branch_taken_0x285c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285C9Cu;
        // 0x285ca0: 0x24650008  addiu       $a1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285c9c) {
            ctx->pc = 0x285C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285c08;
        }
    }
    ctx->pc = 0x285CA4u;
label_285ca4:
    // 0x285ca4: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x285CA4u;
    {
        const bool branch_taken_0x285ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285CA4u;
        // 0x285ca8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285ca4) {
            ctx->pc = 0x285C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285c08;
        }
    }
    ctx->pc = 0x285CACu;
label_285cac:
    // 0x285cac: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x285CACu;
    {
        const bool branch_taken_0x285cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285CACu;
        // 0x285cb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285cac) {
            ctx->pc = 0x285C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285c08;
        }
    }
    ctx->pc = 0x285CB4u;
label_285cb4:
    // 0x285cb4: 0xa4a60004  sh          $a2, 0x4($a1)
    ctx->pc = 0x285cb4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x285cb8: 0xa4a70006  sh          $a3, 0x6($a1)
    ctx->pc = 0x285cb8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 7));
label_285cbc:
    // 0x285cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x285CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285CC4u;
    // 0x285cc4: 0x0  nop
    ctx->pc = 0x285cc4u;
    // NOP
    // 0x285cc8: 0x0  nop
    ctx->pc = 0x285cc8u;
    // NOP
    // 0x285ccc: 0x0  nop
    ctx->pc = 0x285cccu;
    // NOP
    // 0x285cd0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x285cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285cd4: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x285cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x285cd8: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x285CD8u;
    {
        const bool branch_taken_0x285cd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x285cd8) {
            ctx->pc = 0x285CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285CD8u;
            // 0x285cdc: 0x90670000  lbu         $a3, 0x0($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285CE4u;
            goto label_285ce4;
        }
    }
    ctx->pc = 0x285CE0u;
    // 0x285ce0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x285ce0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_285ce4:
    // 0x285ce4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x285ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x285ce8: 0x10e30003  beq         $a3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x285CE8u;
    {
        const bool branch_taken_0x285ce8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x285ce8) {
            ctx->pc = 0x285CF8u;
            goto label_285cf8;
        }
    }
    ctx->pc = 0x285CF0u;
    // 0x285cf0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x285CF0u;
    {
        const bool branch_taken_0x285cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285CF0u;
        // 0x285cf4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285cf0) {
            ctx->pc = 0x285D30u;
            goto label_285d30;
        }
    }
    ctx->pc = 0x285CF8u;
label_285cf8:
    // 0x285cf8: 0x4800022  bltz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x285CF8u;
    {
        const bool branch_taken_0x285cf8 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x285cf8) {
            ctx->pc = 0x285D84u;
            goto label_285d84;
        }
    }
    ctx->pc = 0x285D00u;
    // 0x285d00: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x285d00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x285d04: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x285D04u;
    {
        const bool branch_taken_0x285d04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285d04) {
            ctx->pc = 0x285D84u;
            goto label_285d84;
        }
    }
    ctx->pc = 0x285D0Cu;
    // 0x285d0c: 0x43880  sll         $a3, $a0, 2
    ctx->pc = 0x285d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285d10: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x285d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285d14: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x285d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x285d18: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x285d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x285d1c: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x285d1cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x285d20: 0xe43823  subu        $a3, $a3, $a0
    ctx->pc = 0x285d20u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x285d24: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x285d24u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x285d28: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x285d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x285d2c: 0x24670006  addiu       $a3, $v1, 0x6
    ctx->pc = 0x285d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
label_285d30:
    // 0x285d30: 0x10e00016  beqz        $a3, . + 4 + (0x16 << 2)
    ctx->pc = 0x285D30u;
    {
        const bool branch_taken_0x285d30 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x285d30) {
            ctx->pc = 0x285D8Cu;
            goto label_285d8c;
        }
    }
    ctx->pc = 0x285D38u;
    // 0x285d38: 0x28a10007  slti        $at, $a1, 0x7
    ctx->pc = 0x285d38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x285d3c: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x285D3Cu;
    {
        const bool branch_taken_0x285d3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x285d3c) {
            ctx->pc = 0x285D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285D3Cu;
            // 0x285d40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285D60u;
            goto label_285d60;
        }
    }
    ctx->pc = 0x285D44u;
    // 0x285d44: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x285d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x285d48: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x285d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x285d4c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x285d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285d50: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x285d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x285d54: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x285d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285d58: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x285d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x285d5c: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x285d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_285d60:
    // 0x285d60: 0x10a00022  beqz        $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x285D60u;
    {
        const bool branch_taken_0x285d60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x285d60) {
            ctx->pc = 0x285DECu;
            goto label_285dec;
        }
    }
    ctx->pc = 0x285D68u;
    // 0x285d68: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x285d68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x285d6c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x285d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x285d70: 0x1483001e  bne         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x285D70u;
    {
        const bool branch_taken_0x285d70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x285d70) {
            ctx->pc = 0x285DECu;
            goto label_285dec;
        }
    }
    ctx->pc = 0x285D78u;
    // 0x285d78: 0x6182b  sltu        $v1, $zero, $a2
    ctx->pc = 0x285d78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x285d7c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x285D7Cu;
    {
        const bool branch_taken_0x285d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285D7Cu;
        // 0x285d80: 0xa0a30001  sb          $v1, 0x1($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285d7c) {
            ctx->pc = 0x285DECu;
            goto label_285dec;
        }
    }
    ctx->pc = 0x285D84u;
label_285d84:
    // 0x285d84: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x285D84u;
    {
        const bool branch_taken_0x285d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285D84u;
        // 0x285d88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285d84) {
            ctx->pc = 0x285D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285d30;
        }
    }
    ctx->pc = 0x285D8Cu;
label_285d8c:
    // 0x285d8c: 0x14a00015  bnez        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x285D8Cu;
    {
        const bool branch_taken_0x285d8c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x285d8c) {
            ctx->pc = 0x285DE4u;
            goto label_285de4;
        }
    }
    ctx->pc = 0x285D94u;
    // 0x285d94: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x285d94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x285d98: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x285d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x285d9c: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x285D9Cu;
    {
        const bool branch_taken_0x285d9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x285d9c) {
            ctx->pc = 0x285DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285D9Cu;
            // 0x285da0: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285DA8u;
            goto label_285da8;
        }
    }
    ctx->pc = 0x285DA4u;
    // 0x285da4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x285da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_285da8:
    // 0x285da8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x285da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x285dac: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x285DACu;
    {
        const bool branch_taken_0x285dac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x285dac) {
            ctx->pc = 0x285DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x285DACu;
            // 0x285db0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x285DBCu;
            goto label_285dbc;
        }
    }
    ctx->pc = 0x285DB4u;
    // 0x285db4: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x285db4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x285db8: 0x24a51d36  addiu       $a1, $a1, 0x1D36
    ctx->pc = 0x285db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7478));
label_285dbc:
    // 0x285dbc: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x285DBCu;
    {
        const bool branch_taken_0x285dbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x285dbc) {
            ctx->pc = 0x285DE4u;
            goto label_285de4;
        }
    }
    ctx->pc = 0x285DC4u;
    // 0x285dc4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x285dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285dc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x285dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x285dcc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x285dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285dd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x285dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x285dd4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x285dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x285dd8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x285dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x285ddc: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x285DDCu;
    {
        const bool branch_taken_0x285ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285DDCu;
        // 0x285de0: 0x24650008  addiu       $a1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285ddc) {
            ctx->pc = 0x285D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285d60;
        }
    }
    ctx->pc = 0x285DE4u;
label_285de4:
    // 0x285de4: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x285DE4u;
    {
        const bool branch_taken_0x285de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285DE4u;
        // 0x285de8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285de4) {
            ctx->pc = 0x285D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_285d60;
        }
    }
    ctx->pc = 0x285DECu;
label_285dec:
    // 0x285dec: 0x3e00008  jr          $ra
    ctx->pc = 0x285DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285DF4u;
    // 0x285df4: 0x0  nop
    ctx->pc = 0x285df4u;
    // NOP
    // 0x285df8: 0x0  nop
    ctx->pc = 0x285df8u;
    // NOP
    // 0x285dfc: 0x0  nop
    ctx->pc = 0x285dfcu;
    // NOP
    ctx->pc = 0x285e00u;
}
